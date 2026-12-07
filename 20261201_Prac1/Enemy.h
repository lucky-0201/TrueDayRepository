#pragma once
#include<iostream>


#include<string>



using namespace std;

class Enemy
{
private:
	
	string name;
	int hp;


public:
	Enemy(const string& name,int hp);

	~Enemy();

	void EnemyDraw()const;

	void TakeDamage(int damage);

	int GetHp() const;

	const string& GetName()const;

};

