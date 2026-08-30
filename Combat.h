#pragma once
#ifndef COMBAT_H
#define COMBAT_H

#include "Joueur.h"
#include "Entraineur.h"

class Combat
{
private:
    Entraineur& adversaire;
    Joueur& joueur;
public:
    Combat(Joueur& j, Entraineur& adv);
    void demarrer();
};

#endif