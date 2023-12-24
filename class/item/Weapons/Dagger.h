//
// Created by Erwann on 24/12/2023.
//

#ifndef THE_VILLAGE_HERO_DAGGER_H
#define THE_VILLAGE_HERO_DAGGER_H
#include "../Weapon.h"


class Dagger : public Weapon {
public:
    Dagger(string &name, int durability, int rarity, int close_attack, int range_attack, int magic_attack);

};


#endif //THE_VILLAGE_HERO_DAGGER_H
