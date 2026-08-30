#include "Pokemon.h" 
#include "Type.h"
#include <string>
#include <iostream>
using namespace std;

//Pokemon::Pokemon(){}

Pokemon::Pokemon(string nom, int hp, string attaque, int degats, string type1, string type2)
{
	Nom = nom;
	HP = hp;
	Attaque = attaque;
	Degats = degats;
	Type1.SetNomType(type1);
	Type2.SetNomType(type2);
	Type1.SetNbFaiblesses(0);
	Type1.SetFaiblesse(nullptr);
	Type2.SetNbFaiblesses(0);
	Type2.SetFaiblesse(nullptr);
}

Pokemon::Pokemon(string nom, int hp, string attaque, int degats, string type1)
{
	Nom = nom;
	HP = hp;
	Attaque = attaque;
	Degats = degats;
	Type1.SetNomType(type1);
	Type1.SetNbFaiblesses(0);
	Type1.SetFaiblesse(nullptr);
}

Pokemon::~Pokemon()
{
}
void Pokemon::SetNom(string nom)
{
	Nom = nom;
}

string Pokemon::GetNom()
{
	return Nom;
}

void Pokemon::SetHP(int hp)
{
	HP = hp;
}

int Pokemon::GetHP()
{
	return HP;
}

void Pokemon::SetAttaque(string attaque)
{
	Attaque = attaque;
}

string Pokemon::GetAttaque()
{
	return Attaque;
}

void Pokemon::SetDegats(int degats)
{
	Degats = degats;
}

int Pokemon::GetDegats()
{
	return Degats;
}
Type Pokemon::GetType1()
{
	return Type1;
}
Type Pokemon::GetType2()
{
	return Type2;
}
void Pokemon::SetType1(Type type1)
{
	Type1 = type1;
}
void Pokemon::SetType2(Type type2)
{
	Type2 = type2;
}
bool Pokemon::EstVivant() const
{
	return HP > 0;
}

void Pokemon::recevoirDegats(int nbDegats)
{
	HP -= nbDegats;

	if (HP < 0)
	{
		HP = 0;
	}
}

void Pokemon::Attaquer(Pokemon& cible)
{
	if (Type1.Efficace(cible) == "Efficace" && Type2.Efficace(cible) == "Neutre" || Type1.Efficace(cible) == "Neutre" && Type2.Efficace(cible) == "Efficace" || Type1.Efficace(cible) == "Efficace" && Type2.Efficace(cible) == "Efficace")
	{
		cible.recevoirDegats(Degats * 2);
	}
	if (Type1.Efficace(cible) == "Resiste" && Type2.Efficace(cible) == "Neutre" || Type1.Efficace(cible) == "Neutre" && Type2.Efficace(cible) == "Resiste" || Type1.Efficace(cible) == "Resiste" && Type2.Efficace(cible) == "Resiste")
	{
		cible.recevoirDegats(Degats / 2);
	}
	if (Type1.Efficace(cible) == "Neutre" && Type2.Efficace(cible) == "Neutre" || Type1.Efficace(cible) == "Efficace" && Type2.Efficace(cible) == "Resiste" || Type1.Efficace(cible) == "Resiste" && Type2.Efficace(cible) == "Efficace")
	{
		cible.recevoirDegats(Degats);
	}
}