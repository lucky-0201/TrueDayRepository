#pragma once

#include"Enemy.h"
#include<memory>
#include<vector>

using namespace std;

class EnemyManager
{
private:
	
	vector<unique_ptr<Enemy>>enemys;

public:
	EnemyManager();
	~EnemyManager();

	void CreateEnemies();

	void ShowStatus() const;

	void AttackEnemy(int enemyNumber);

	void removeDeadEnemis();

	bool IsAllDead()const;



};

