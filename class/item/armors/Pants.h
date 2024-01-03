//
// Created by Erwann on 14/12/2023.
//

#ifndef THE_VILLAGE_HERO_PANTS_H
#define THE_VILLAGE_HERO_PANTS_H
#include "../Armor.h"


class Pants : public Armor {
public:
    Pants(string &name, int durability, int rarity, int defense);
};


#endif //THE_VILLAGE_HERO_PANTS_H
