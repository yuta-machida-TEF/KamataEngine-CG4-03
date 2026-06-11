#include "Particle.h"

void Particle::Initialize(KamataEngine::Model * model, KamataEngine::Vector3 position) {
	//NuLLポインタチェック
	assert(model);

	//引数をメンバー変数として受け取るところ
	model_ = model;
	//ワールドトランスフォームの初期化
	worldTransform_.translation_ = position;


}

void Particle::Update()
{
    //行列を定数バッファに転送
	worldTransform_.TransferMatrix();
}

void Particle::Draw()
{

}
