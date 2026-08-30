#include "Pokemon.h" 
#include <string>
#include "Entraineur.h"
#include "Type.h"
#include "Joueur.h"
#include "Leader.h"
#include "Maitre.h" 
#include "Interagir.h"
#include "InteragirEntraineur.h"
#include <iostream>
using namespace std;

InteragirEntraineur::InteragirEntraineur(Joueur j) : joueur(j) {}

void InteragirEntraineur::interagis(Pokemon&)
{
	// Non concerné
}

void InteragirEntraineur::interagis(Entraineur& e)
{
	if (e.EstVaincu()) {
		std::cout << "Tu interagis avec un entraîneur vaincu !" << std::endl;
	}
	else {
		std::cout << "L'entraîneur n'a pas encore été vaincu. Interaction impossible." << std::endl; //message unique à écrire
	}
}