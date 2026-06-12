#include "Particle.h"
using namespace MathUtility;

void Particle::Initialize(Model * model, Vector3 position) {
	//NuLLポインタチェック
	assert(model);

	//引数をメンバー変数として受け取るところ
	model_ = model;
	//ワールドトランスフォームの初期化
	worldTransform_.translation_ = position;

	worldTransform_.Initialize();

	//色の設定
	objectColor_.Initialize();
	color_ = {1, 1, 0, 1};

}

void Particle::Update()
{
	//移動
	worldTransform_.translation_ += {0.0f, 0.1f, 0.0f}; 


    //行列を定数バッファに転送
	//worldTransform_.TransferMatrix();
	
	worldTransform_.UpdateMatrix();
	
	//色変更オブジェクトに色の数値を設定する
	objectColor_.SetColor(color_);
}

void Particle::Draw(Camera& camera)
{
	//3Dモデルを描画
	model_->Draw(worldTransform_, camera,&objectColor_);
}
