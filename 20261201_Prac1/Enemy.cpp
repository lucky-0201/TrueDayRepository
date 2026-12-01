#include "Enemy.h"

using namespace std;

Enemy::Enemy(string& name, int hp):name(name),hp(100)
{

	cout << name << "‚ð¶¬‚µ‚Ü‚µ‚½\n";

}

Enemy::~Enemy()
{
	cout << name << "‚ð”jŠü‚µ‚Ü‚µ‚½\n";
}

void Enemy::EnemyDraw() const
{
	cout << "–¼‘OF" << name << endl;
	cout << "HPF" << hp << endl;
}

void Enemy::TakeDamage(int damage)
{
	hp -= damage;

	if (hp <= 0)
	{
		hp = 0;
	}
}

int Enemy::GetHp() const
{
	return hp;
}

const string& Enemy::GetName() const
{
	return name;
}