#pragma once
#ifndef LEADER_H
#define LEADER_H

#include "Entraineur.h"

class Leader : public Entraineur {
protected:
    std::string badgeGymnase;
    std::string gymnase;

public:
    Leader(std::string n, std::string bg, std::string g, Pokemon* p);
    void setBadgeGymnase(std::string bg);
    void setGymnase(std::string g);
    std::string getBadgeGymnase();
    std::string getGymnase();
    void Afficher() override;
    ~Leader();
};

#endif