#pragma once
#ifndef DEF_TYPE
#define DEF_TYPE
#include "Pokemon.h" 
#include <iostream>
#include <string>

//class Pokemon;

class Type
{
private:
	std::string NomType;
	int nbFaiblesses;
	std::string* Faiblesse;
	int nbResistances;
	std::string* Resistance;
public:
	Type();
	void SetNomType(std :: string nomtype);
	std::string GetNomType();
	void SetNbFaiblesses(int nbfaiblesses);
	int GetNbFaiblesses();
	void SetFaiblesse(std::string* faiblesse);
	std::string* GetFaiblesse();
	void SetNbResistances(int nbresistances);
	int GetNbResistances();
	std::string* GetResistance();
	void SetResistance(std::string* resistance);
	Type(std::string nomType, std::string* faiblesse, std::string* resistance);
	std::string Efficace(Pokemon& cible);
	//void afficher() const;
	//void RemplirFaiblesses();
	//void RemplirResistances();
	~Type();


};

#endif 