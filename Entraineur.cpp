#include "Pokemon.h" 
#include <string>
#include "Entraineur.h"
#include "Type.h"
#include <iostream>
using namespace std;


Entraineur::Entraineur(std::string n, Pokemon* p, int taille) : nom(n), tailleListe(taille)
{
	list = new Pokemon[taille];
	for (int i = 0; i < taille; ++i)
	{
		list[i] = p[i];
	}
}
Entraineur::Entraineur() : list(nullptr), tailleListe(0) {}

Entraineur::Entraineur()
{
	list = nullptr;
}

void Entraineur::setNom(string n)
{
	this->nom = n;
}

string Entraineur::getNom() const
{
	return this->nom;
}
void Entraineur::setList(Pokemon* p, int taille)
{
	delete[] list;
	tailleListe = taille;
	list = new Pokemon[taille];
	for (int i = 0; i < taille; ++i)
	{
		list[i] = p[i];
	}
}

bool Entraineur::EstVaincu()
{
	for (int i = 0;i < getTailleListe();i++)
	{
		if (list[i].EstVivant())
		{
			return false;
		}
	}
	return true;
}

Entraineur::~Entraineur()
{
	delete[] list;
}
Pokemon* Entraineur::getList() const
{
	return list;
}

int Entraineur::getTailleListe() const
{
	return tailleListe;
}
