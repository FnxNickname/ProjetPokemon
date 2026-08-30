#pragma once
#ifndef MAITRE_H
#define MAITRE_H

#include "Entraineur.h"

class Maitre : public Entraineur {
public:
    Maitre(std::string n, Pokemon* p);
    void appliquerBonus();
    void Afficher() override;
    ~Maitre();
};

#endif
