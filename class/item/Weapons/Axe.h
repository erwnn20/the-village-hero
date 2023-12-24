//
// Created by Erwann on 24/12/2023.
//

#ifndef THE_VILLAGE_HERO_AXE_H
#define THE_VILLAGE_HERO_AXE_H
#include "../Weapon.h"


class Axe : public Weapon {
public:
    Axe(string &name, int durability, int rarity, int close_attack, int range_attack, int magic_attack);

};


#endif //THE_VILLAGE_HERO_AXE_H
