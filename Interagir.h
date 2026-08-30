#pragma once
#ifndef INTERAGIR_H
#define INTERAGIR_H
#include "Entraineur.h"
#include "Pokemon.h"
#include "Joueur.h"
#include "Leader.h"
#include "Maitre.h" 
#include <string>
#include <iostream>

class Interagir 
{
public:
    virtual void interagis(Pokemon&) = 0;
    virtual void interagis(Entraineur&) = 0;
    virtual ~Interagir() = default;
};


#endif