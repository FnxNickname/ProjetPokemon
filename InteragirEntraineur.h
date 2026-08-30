#pragma once
#ifndef INTERAGIR_ENTRAINEUR_H
#define INTERAGIR_ENTRAINEUR_H
#include "Interagir.h"
#include "Entraineur.h"
#include "Pokemon.h"
#include "Joueur.h"
#include "Leader.h"
#include "Maitre.h" 
#include <string>
#include <iostream>

class InteragirEntraineur : public Interagir 
{
protected:
    Joueur joueur;

public:
    InteragirEntraineur(Joueur j);
    void interagis(Pokemon&) override;
    void interagis(Entraineur& e) override;
};

#endif