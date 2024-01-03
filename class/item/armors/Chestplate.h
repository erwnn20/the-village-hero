//
// Created by Erwann on 14/12/2023.
//

#ifndef THE_VILLAGE_HERO_CHESTPLATE_H
#define THE_VILLAGE_HERO_CHESTPLATE_H
#include "../Armor.h"


class Chestplate : public Armor {
public:
    Chestplate(string &name, int durability, int rarity, int defense);
};


#endif //THE_VILLAGE_HERO_CHESTPLATE_H
