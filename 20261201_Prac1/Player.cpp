#include "Player.h"

#include<iostream>

using namespace std;

Player::Player()
{
	InputCheck();

}

void Player::InputCheck()
{

	

	int enemyChoice;

	cin >> enemyChoice;


	//”šˆÈŠO‚ª“ü—Í‚³‚ê‚Ä‚¢‚È‚¢‚©
	while (cin.fail())
	{
		cin.clear();
		cin.ignore(numeric_limits<streamsize>::max(), '\n');

		cout << "”š‚ğ“ü—Í‚µ‚Ä‰º‚³‚¢\n";
		continue;
	}
}