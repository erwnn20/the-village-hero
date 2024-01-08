//
// Created by Erwann on 24/12/2023.
//

#ifndef THE_VILLAGE_HERO_AXE_H
#define THE_VILLAGE_HERO_AXE_H

#include "../Weapon.h"


class Axe : public Weapon {
public:
    explicit Axe(const std::string &name = "", int rarity = -1);

};


#endif //THE_VILLAGE_HERO_AXE_H
