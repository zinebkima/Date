#include "DateHeure.h"

DateHeure::DateHeure():Heure(0,0,0),jour(1),mois(1),annee(2000)
{
}

DateHeure::DateHeure(int h , int m, int s, int j, int mo, int a):Heure(h,m,s)
{
	if (j < 0 || j>31) {
		jour = 1;
	}
	else jour = j;

	if (mo< 0 || mo>12) {
		mois = 1;
	}
	else mois = mo;
	if (a < 0 || a>2025) {
		annee = 2000;
	}
	else annee= a;


}

void DateHeure::afficher() const
{
	cout << "Notre date est "
		<< (jour < 10 ? "0" : "") << jour << "/"
		<< (mois < 10 ? "0" : "") << mois << "/"
		<< annee << " ";

	Heure::afficher();
}


bool DateHeure::operator>(DateHeure const& a)
{
	if (annee > a.annee) 
		return true;
	if (annee == a.annee && mois > a.mois)
		return true;
	if (annee == a.annee && mois == a.mois && jour > a.jour)
		return true;

	return Heure::operator>(a);

	
}
