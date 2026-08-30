#include "Pokemon.h" 
#include <string>
#include "Entraineur.h"
#include "Type.h"
#include "Joueur.h"
#include <iostream>
using namespace std;

Joueur::Joueur(string n, int b, int v, int d, Pokemon* p)
{
	this->nom = n;
	this->badges = b;
	this->victoires = v;
	this->defaites = d;
	this->list = p;
}
Joueur::Joueur()
{
	this->badges = 0;
	this->victoires = 0;
	this->defaites = 0;
}

void Joueur::setBadges(int b)
{
	this->badges = b;
}

void Joueur::setVictoires(int v)
{
	this->victoires = v;
}

void Joueur::setDefaites(int d)
{
	this->defaites = d;
}

int Joueur::getBadges()
{
	return this->badges;
}

int Joueur::getVictoires()
{
	return this->victoires;
}

int Joueur::getDefaites()
{
	return this->defaites;
}

void Joueur::Afficher()
{
	cout << this->nom << " a gagné " << badges << " badges" << endl;
	cout << "Nombre de victoires : " << victoires << endl;
	cout << "Nombre de défaites : " << defaites << endl;
}

Joueur::~Joueur() {}