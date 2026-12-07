#include "EnemyManager.h"
//#include"Enemy.h"

using namespace std;

EnemyManager::EnemyManager() = default;

EnemyManager::~EnemyManager() = default;

void EnemyManager::EnemyCreate()
{
	enemys.push_back(make_shared<Enemy>("スライム",100));
	enemys.push_back(make_shared<Enemy>("ゴブリン", 100));
	enemys.push_back(make_shared<Enemy>("オーク", 100));

}

void EnemyManager::ShowEnemys() const
{

	cout << "=================\n";

	int number = 1;

	for (auto &enemy : enemys)
	{
		cout << "[" << number << "]\n";

		enemy->EnemyDraw();

		number++;

		

	}

}


void EnemyManager::AttackEnemy(int enemyNumber)
{
	if (enemyNumber < 1 || enemyNumber > static_cast<int>(enemys.size()))
	{
		cout << "指定された番号は存在しません\n";

		return;


	}

	size_t index = enemyNumber - 1;

	enemys[index]->TakeDamage(30);

	EnemyDead();

}

void EnemyManager::EnemyDead()
{
	for (size_t i = 0; i < enemys.size(); i++)
	{
		if (enemys[i]->GetHp() <= 0)
		{
			cout << enemys[i]->GetName() << "死亡しました\n";


			enemys.erase(enemys.begin() + i);
		}
		else
		{
			i++;
		}
	}


}

bool EnemyManager::isEnemyAllDead() const
{
	return enemys.empty();
}