#pragma once
#ifndef DEF_POKEMON
#define DEF_POKEMON
#include <iostream>
#include <string>
#include "Type.h"

//class Type;

class Pokemon
{
private:
    std::string Nom;
    int HP;
    std::string Attaque;
    int Degats;
    Type Type1;
    Type Type2;
    /*
    int nbFaiblessesPkmn;
    std::string* FaiblessePkmn;
    int nbResistancesPkmn;
    std::string* ResistancePkmn;
    */
public:
   // Pokemon();
    Pokemon(std::string nom, int hp, std::string attaque, int degats, std::string type1,std:: string type2);
    Pokemon(std::string nom, int hp, std::string attaque, int degats, std ::string type1);
    ~Pokemon();
    void SetNom(std::string nom);
    std::string GetNom();
    void SetHP(int hp);
    int GetHP();
    void SetAttaque(std::string attaque);
    std::string GetAttaque();
    void SetDegats(int degats);
    int GetDegats();
    Type GetType1();
    Type GetType2();
    void SetType1(Type type1);
    void SetType2(Type type2);
    bool EstVivant() const;
    void recevoirDegats(int nbDegats);
    void Attaquer(Pokemon& cible);
   // void afficherEtat() const;
    //bool operator==(Pokemon& p);
};

#endif