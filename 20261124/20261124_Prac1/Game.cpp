#include "Game.h"
#include<iostream>
#include<limits>

void Game::Run()
{
	cout << "ゲーム開始\n";

	enemymanager.CreateEnemies();

	while (!enemymanager.IsAllDead())
	{
		enemymanager.ShowStatus();

		cout << "攻撃する敵を選択してください\n";


		int enemyNumber;

		cin >> enemyNumber;


		//数字以外が入力されていないか
		while (cin.fail())
		{
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(),'\n');

			cout << "数字を入力して下さい\n";
			continue;
		}
	}

	cout << "全滅しました\n";
}