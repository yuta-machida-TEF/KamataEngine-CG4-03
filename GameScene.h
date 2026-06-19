#pragma once
#include "KamataEngine.h"
#include"Particle.h"
using namespace KamataEngine;

// ゲームシーン
class GameScene {

public:

	//パーティクル3Dモデルデータ
	Model* modelParticle_ = nullptr;
	//パーティクル
	std::list<Particle*> particles_;

	~GameScene();

	//カメラ
	Camera camera_;

	// パーティクル発生
	void ParticleBorn(Vector3 position);

	// 初期化
	void Initialize();

	// 更新
	void Update();

	// 描画
	void Draw();
};
