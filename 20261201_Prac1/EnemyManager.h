#pragma once

#include"Enemy.h"

#include<iostream>
#include<memory>
#include<vector>

class EnemyManager
{
private:
	vector<std::shared_ptr<Enemy>> enemys;

public:
	EnemyManager();

	~EnemyManager();

	void EnemyCreate();

	void ShowEnemys() const;

	void AttackEnemy(int enemynumber);

	void EnemyDead();

	bool isEnemyAllDead() const;
};