#include "Pokemon.h" 
#include <string>
#include "Entraineur.h"
#include "Type.h"
#include "Maitre.h"
#include <iostream>
using namespace std;

Maitre::Maitre(string n, Pokemon* p)
{
	this->nom = n;
	this->list = p;
	appliquerBonus();
}

void Maitre::appliquerBonus() {
	for (int i = 0; i < getTailleListe(); ++i)
	{
		int degats = list[i].GetDegats();
		list[i].SetDegats((degats * 1.25));
	}
}

void Maitre::Afficher() {
	cout << "Maître Pokémon : " << this->nom << endl;
	cout << "Ce maître augmente les dégâts de ses attaques de 25%." << endl;
}

Maitre::~Maitre() {}