#include "Pokemon.h" 
#include <string>
#include "Entraineur.h"
#include "Type.h"
#include "Joueur.h"
#include "Leader.h"
#include "Maitre.h" 
#include "Interagir.h"
#include "InteragirPokemon.h"
#include <iostream>
using namespace std;

InteragirPokemon::InteragirPokemon(Joueur j) : joueur(j) {}

void InteragirPokemon::interagis(Pokemon& p)
{
	bool appartient = false;
	for (int i = 0; i < joueur.getTailleListe(); ++i) {
		if (joueur.getList()[i] == p) { // nécessite operator== sur Pokemon
			appartient = true;
			break;
		}
	}

	if (appartient) {
		std::cout << "Tu interagis avec ton Pokemon !" << std::endl; //message personalisé à écrire
	}
	else {
		std::cout << "Impossible d'interagir avec le Pokemon, il n'appartient pas à ton équipe." << std::endl;
	}
}

void InteragirPokemon::interagis(Entraineur&) {
	// Non concerné
}