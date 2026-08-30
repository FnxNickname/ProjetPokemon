#pragma once
#ifndef ENTRAINEUR_H
#define ENTRAINEUR_H

#include <string>
#include <iostream>


class Entraineur 
{
protected:
    std::string nom;
    Pokemon* list;
    int tailleListe;
public:
    Entraineur(std::string n, Pokemon* p, int taille);
    Entraineur();
    void setNom(std::string n);
    std::string getNom() const;
    void setList(Pokemon* p, int taille);
    Pokemon* getList() const;
    int getTailleListe() const;
    bool EstVaincu();
    virtual void Afficher() = 0;
    virtual ~Entraineur();
};

#endif