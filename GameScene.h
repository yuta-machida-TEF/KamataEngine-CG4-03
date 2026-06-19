#pragma once
#include"Particle.h"
#include "KamataEngine.h"

// ゲームシーン
class GameScene {

public:

	//パーティクル3Dモデルデータ
	KamataEngine::Model* modelParticle_ = nullptr;
	//パーティクル
	std::list<Particle*> particles_;

	~GameScene();

	//カメラ
	KamataEngine::Camera camera_;

	// パーティクル発生
	void ParticleBorn(Vector3 position);

	// 初期化
	void Initialize();

	// 更新
	void Update();

	// 描画
	void Draw();
};
