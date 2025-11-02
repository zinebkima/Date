#pragma once
#include "HeurePriv.h"
class DateHeurePriv : public HeurePriv
{
private:
	int jour;
	int mois;
	int annee;
public:
	DateHeurePriv();
	DateHeurePriv(int, int, int, int, int, int);
	void afficher() const;
	bool operator >(DateHeurePriv const& a);
};

