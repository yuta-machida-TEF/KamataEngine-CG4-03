#include "Particle.h"
using namespace MathUtility;

void Particle::Initialize(Model* model, Vector3 position, Vector3 velocity) {
	//NuLLポインタチェック
	assert(model);

	//引数をメンバー変数として受け取るところ
	model_ = model;
	velocity_ = velocity;

	//大きさ
	worldTransform_.scale_ = {0.5f, 0.5f, 0.5f};

	//ワールドトランスフォームの初期化
	worldTransform_.translation_ = position;

	worldTransform_.Initialize();

	//色の設定
	objectColor_.Initialize();
	color_ = {1, 1, 0, 1};

}

void Particle::Update()
{

    //行列を定数バッファに転送
	worldTransform_.TransferMatrix();
	
	worldTransform_.UpdateMatrix();
	
	//色変更オブジェクトに色の数値を設定する
	objectColor_.SetColor(color_);

	worldTransform_.translation_ += velocity_;
}

void Particle::Draw(Camera& camera)
{
	//3Dモデルを描画
	model_->Draw(worldTransform_, camera,&objectColor_);
}
