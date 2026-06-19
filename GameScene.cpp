#include "GameScene.h"
#include"math/MathUtility.h"
#include<random>

std::random_device seedGenerator;
std::mt19937 randomEngine(seedGenerator());
std::uniform_real_distribution<float> distribution(-0.3f, 0.3f);

using namespace KamataEngine;
using namespace MathUtility;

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
	modelParticle_ = KamataEngine::Model::CreateSphere(4, 4);

	// カメラの初期化
	camera_.Initialize();

	//乱数の初期化
	srand((unsigned)time(NULL));

}

void GameScene::ParticleBorn(Vector3 position) {
	for (int i = 0; i < 150; i++) {
		// パーティクルの生成
		Particle* particle = new Particle();

		Vector3 velocity = {distribution(randomEngine), distribution(randomEngine), 0};

		// 初期化
		particle->Initialize(modelParticle_, position, velocity);
		// リストに追加
		particles_.push_back(particle);

		Normalize(velocity);
		velocity *= distribution(randomEngine);
		velocity *= 0.1f;
	}
}


void GameScene::Update()
{
	if (rand() % 20 == 0) 
	{
		// 発生位置の乱数
		Vector3 position = {distribution(randomEngine) * 30.0f, distribution(randomEngine) * 20.0f, 0};

		// パーティクル発生
		ParticleBorn(position);
	}

	for (Particle* particle : particles_) {
		// パーティクルの更新
		particle->Update();
	}

	// 終了フラグの立ったらパーティクルが消える
	particles_.remove_if([](Particle* partice) {
		if (partice->IFinished() == true) {
			partice->isFinished_;
			return true;
		}
		return false;
	});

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



