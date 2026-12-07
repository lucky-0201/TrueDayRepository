#include "Game.h"

#include<iostream>
#include<limits>

void Game::Run()
{

	cout << "ƒQ[ƒ€ƒXƒ^[ƒg\n";

	enemyManager.EnemyCreate();

	while (!enemyManager.isEnemyAllDead())
	{
		enemyManager.ShowEnemys();

		cout << "UŒ‚‚·‚é“G‚ð‘I‘ð‚µ‚Ä‚­‚¾‚³‚¢\n";

		player.InputCheck();
	}

	cout << "“G‚ª‚·‚×‚Ä‘S–Å‚µ‚Ü‚µ‚½" << endl;

}