#pragma once
#include<iostream>
using namespace std;
class HeurePriv
{ private:
	int heure;
	int minute;
	int seconde;
public:
	HeurePriv(int h = 0, int m = 0, int s = 0);
	void afficher()const;
	bool operator >(HeurePriv const& a);
};

