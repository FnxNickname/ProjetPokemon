#pragma once
#ifndef INTERAGIR_POKEMON_H
#define INTERAGIR_POKEMON_H
#include "Interagir.h"
#include "Entraineur.h"
#include "Pokemon.h"
#include "Joueur.h"
#include "Leader.h"
#include "Maitre.h" 
#include <string>
#include <iostream>

class InteragirPokemon : public Interagir 
{
protected:
    Joueur joueur;

public:
    InteragirPokemon(Joueur j);
    void interagis(Pokemon& p) override;
    void interagis(Entraineur&) override;
};

#endif