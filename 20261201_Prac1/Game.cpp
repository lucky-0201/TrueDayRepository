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

		int selectNumber = player.InputCheck();


		//”ŽšˆÈŠO‚ª“ü—Í‚³‚ê‚Ä‚¢‚È‚¢‚©
		/*while (cin.fail())
		{
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');

			cout << "”Žš‚ð“ü—Í‚µ‚Ä‰º‚³‚¢\n";
			continue;
		}*/

		enemyManager.AttackEnemy(selectNumber);
	}

	cout << "“G‚ª‚·‚×‚Ä‘S–Å‚µ‚Ü‚µ‚½" << endl;

}