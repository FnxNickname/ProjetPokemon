#pragma once
#ifndef JOUEUR_H
#define JOUEUR_H

#include "Entraineur.h"

class Joueur : public Entraineur {
protected:
    int badges;
    int victoires;
    int defaites;

public:
    Joueur(std::string n, int b, int v, int d, Pokemon* p);
    Joueur();
    void setBadges(int b);
    void setVictoires(int v);
    void setDefaites(int d);
    int getBadges();
    int getVictoires();
    int getDefaites();
    void Afficher() override;
    ~Joueur();
};

#endif
