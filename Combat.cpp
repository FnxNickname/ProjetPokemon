#include "Pokemon.h" 
#include <string>
#include "Entraineur.h"
#include "Type.h"
#include "Joueur.h"
#include "Leader.h"
#include "Maitre.h" 
#include "Interagir.h"
#include "InteragirPokemon.h"
#include "InteragirEntraineur.h"
#include "Combat.h"
#include <iostream>
using namespace std;

Combat::Combat(Joueur& j, Entraineur& adv) : joueur(j), adversaire(adv) {}

void Combat::demarrer()
{
	cout << "Debut du combat" << endl;
	int indexJoueur = 0;
	int indexAdversaire = 0;
	int tour = 1;
	while (!joueur.EstVaincu() && !adversaire.EstVaincu())
	{
		cout << "Tour " << tour << endl;
		Pokemon& pokeJoueur = joueur.getList()[indexJoueur];
		Pokemon& pokeAdversaire = adversaire.getList()[indexAdversaire];
		if (pokeJoueur.EstVivant())
		{
			pokeJoueur.Attaquer(pokeAdversaire);
			cout << pokeJoueur.GetNom() << " lance l'attaque " << pokeJoueur.GetAttaque() << endl;
			//dire si c'est efficace ou resistant ? 
			cout << "Il reste " << pokeAdversaire.GetHP() << " HP à " << pokeAdversaire.GetNom();
		}
		if (pokeAdversaire.EstVivant())
		{
			pokeAdversaire.Attaquer(pokeJoueur);
			cout << pokeAdversaire.GetNom() << " lance l'attaque " << pokeAdversaire.GetAttaque() << endl;
			//dire si c'est efficace ou resistant ? 
			cout << "Il reste " << pokeJoueur.GetHP() << " HP à " << pokeJoueur.GetNom();
		}
		if (!pokeJoueur.EstVivant() && indexJoueur<joueur.getTailleListe())
		{
			indexJoueur++;
		}
		if (!pokeAdversaire.EstVivant() && indexAdversaire < adversaire.getTailleListe())
		{
			indexAdversaire++;
		}
	}
	if (joueur.EstVaincu()) {
		cout << "Vicoire ! " << endl;
	}
	else {
		cout << "Defaite :(" << endl;
	}
}