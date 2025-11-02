#pragma once
#include<iostream>
using namespace std;
class Heure
{
protected:
	int heure;
	int minute;
	int seconde;
public:
	Heure(int h =0, int m=0, int s=0);
	void afficher()const;
	bool operator >(Heure const & a);
};

