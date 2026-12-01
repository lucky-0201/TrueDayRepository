#include "EnemyManager.h"
#include"Enemy.h"


EnemyManager::EnemyManager() = default;

EnemyManager::~EnemyManager() = default;

void EnemyManager::CreateEnemies()
{
	for (int i = 0;i < 3;i++)
	{
		enemys.push_back(make_unique<Enemy>("“G", 100));
	}
	
}

void EnemyManager::ShowStatus() const
{
	cout << "======“Gˆê——=======";

	int number = 1;

	for (auto &enemy : enemys)
	{

		cout << "[" << number << "]";

		 enemy->Draw();

		 number++;

		 cout << "\n";
	}

}

void EnemyManager::AttackEnemy(int enemyNumber)
{
	//Žw’è”Ô†‚Ì—L–³
	if (enemyNumber < 1 || enemyNumber > static_cast<int>(enemys.size()))
	{
		cout << "Žw’è‚³‚ê‚½”Ô†‚Í‘¶Ý‚µ‚Ü‚¹‚ñ\n";

		return;
	}

	size_t index = enemyNumber - 1;

	enemys[index]->TakeDamage(30);;

	removeDeadEnemis();


}

void EnemyManager::removeDeadEnemis()
{
	for (size_t i = 0;i < enemys.size();i++)
	{
		if (enemys[i]->GetHp() <= 0)
		{
			cout << enemys[i]->GetName() << "Ž€–S‚µ‚Ü‚µ‚½\n";


			enemys.erase(enemys.begin() + i);
		}
		else
		{
			i++;
		}
	}
}

bool EnemyManager::IsAllDead() const
{
	return enemys.empty();
}