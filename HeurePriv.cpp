#include "HeurePriv.h"

HeurePriv::HeurePriv(int h, int m, int s)
{
	if (h < 0 || h>23) {
		heure = 0;
	}
	else heure = h;

	if (m < 0 || m>59) {
		minute = 0;
	}
	else minute = m;

	if (s < 0 || s>59) {
		seconde = 0;
	}
	else seconde = s;

}

void HeurePriv::afficher() const
{
	cout << (heure < 10 ? "0" : "") << heure << ":"
		<< (minute < 10 ? "0" : "") << minute << ":"
		<< (seconde < 10 ? "0" : "") << seconde
		<< endl;
}

bool HeurePriv::operator>(HeurePriv const& a)
{
	if (heure > a.heure) {
		return true;
	}
	else if (heure == a.heure && minute > a.minute) {
		return true;
	}
	else if (heure == a.heure && minute == a.minute && seconde > a.seconde)
		return true;
	else
		return false;

}

