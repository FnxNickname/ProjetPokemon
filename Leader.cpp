#include "Pokemon.h" 
#include <string>
#include "Entraineur.h"
#include "Type.h"
#include "Leader.h"
#include <iostream>
using namespace std;

Leader::Leader(string n, string bg, string g, Pokemon* p)
{
	this->nom = n;
	this->badgeGymnase = bg;
	this->gymnase = g;
	this->list = p;
}

void Leader::setBadgeGymnase(string bg)
{
	this->badgeGymnase = bg;
}

void Leader::setGymnase(string g)
{
	this->gymnase = g;
}

string Leader::getBadgeGymnase()
{
	return this->badgeGymnase;
}

string Leader::getGymnase()
{
	return this->gymnase;
}

void Leader::Afficher()
{
	cout << "Leader de Gymnase : " << this->nom << endl;
	cout << "Badge du gymnase : " << this->badgeGymnase << endl;
	cout << "Gymnase : " << this->gymnase << endl;
}

Leader::~Leader() {}