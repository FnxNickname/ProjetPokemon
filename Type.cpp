#include "Type.h"
#include "Pokemon.h" 
#include <string>
#include <iostream>
using namespace std;

Type :: Type(){}
void Type::SetNomType(string nomtype)
{
	NomType = nomtype;
}

string Type::GetNomType()
{
	return NomType;
}

void Type::SetNbFaiblesses(int nbfaiblesses)
{
	nbFaiblesses = nbfaiblesses;
}

int Type::GetNbFaiblesses()
{
	return nbFaiblesses;
}

void Type::SetFaiblesse(string* faiblesse)
{
	Faiblesse = faiblesse;
}

string* Type::GetFaiblesse()
{
	return Faiblesse;
}

void Type::SetNbResistances(int nbresistances)
{
	nbResistances = nbresistances;
}
int Type::GetNbResistances()
{
	return nbResistances;
}

string* Type::GetResistance()
{
	return Resistance;
}
void Type::SetResistance(string* resistance)
{
	Resistance = resistance;
}
Type::Type(string nomType, string* faiblesse, string* resistance)
{
	NomType = nomType;
	Faiblesse = faiblesse;
	Resistance = resistance;
}
string Type::Efficace(Pokemon& cible)
{
	int cnt = 0;
	// Vérification des faiblesses
	if (Faiblesse != nullptr) {
		for (int i = 0; i < nbFaiblesses; ++i) {
			if (Faiblesse[i] == cible.GetType1().GetNomType()) cnt++;
			if (Faiblesse[i] == cible.GetType2().GetNomType()) cnt++;
		}
	}

	// Vérification des résistances
	if (Resistance != nullptr) {
		for (int i = 0; i < nbResistances; ++i) {
			if (Resistance[i] == cible.GetType1().GetNomType()) cnt--;
			if (Resistance[i] == cible.GetType2().GetNomType()) cnt--;
		}
	}

	if (cnt > 0) return "Efficace";
	if (cnt < 0) return "Resiste";
	return "Neutre";
}
Type::~Type()
{
	delete[] Faiblesse;
	delete[] Resistance;
}