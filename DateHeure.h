#pragma once
#include "Heure.h"
class DateHeure :public Heure
{ 
private:
	int jour;
	int mois;
	int annee;
public:
	DateHeure();
	DateHeure(int, int, int,int,int,int);
	void afficher() const;
	bool operator >(DateHeure const& a);
};

