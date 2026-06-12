#include "Particle.h"

void Particle::Initialize(Model * model, Vector3 position) {
	//NuLLポインタチェック
	assert(model);

	//引数をメンバー変数として受け取るところ
	model_ = model;
	//ワールドトランスフォームの初期化
	worldTransform_.translation_ = position;

	worldTransform_.Initialize();

}

void Particle::Update()
{
    //行列を定数バッファに転送
	worldTransform_.TransferMatrix();
}

void Particle::Draw(Camera& camera)
{
	//3Dモデルを描画
	model_->Draw(worldTransform_, camera);
}
