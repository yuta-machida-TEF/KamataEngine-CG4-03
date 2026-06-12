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

	KamataEngine::Vector3 position = {0.0f, 0.0f, 0.0f};

	~GameScene();

	//カメラ
	Camera camera_;

	// 初期化
	void Initialize();

	// 更新
	void Update();

	// 描画
	void Draw();
};
