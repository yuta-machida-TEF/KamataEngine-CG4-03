#include "GameScene.h"
#include"math/MathUtility.h"

using namespace KamataEngine;

GameScene::~GameScene()
{
    //3Dモデルデータの解放
	delete modelParticle_;
	for (Particle* particle : particles_) 
	{
		// パーティクルの解放
		delete particle;
	}
	particles_.clear();

}

void GameScene::Initialize() { 
	// 3Dモデルデータの生成 
	modelParticle_ = Model::CreateSphere(4, 4);

	// カメラの初期化
	camera_.Initialize();

	for (int i = 0; i < 150; i++)
	{
		// パーティクルの生成
		Particle* particle = new Particle();
		//位置
		Vector3 positions = {0.5f * i, 0.0f, 0.0f};
		//初期化
		particle->Initialize(modelParticle_, positions);
		//リストに追加
		particles_.push_back(particle);

	}

}

void GameScene::Update()
{
	for (Particle* particle :particles_)
	{
		// パーティクルの更新
		particle->Update();
	}
}

void GameScene::Draw() 
{
	//3Dモデル描画前処理
	Model::PreDraw();

	for (Particle* particle : particles_) 
	{
		// パーティクルの描画
		particle->Draw(camera_);
	}

	//3Dモデル描画後処理
	Model::PostDraw();
}



