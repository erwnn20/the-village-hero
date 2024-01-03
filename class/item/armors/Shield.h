//
// Created by Erwann on 14/12/2023.
//

#ifndef THE_VILLAGE_HERO_SHIELD_H
#define THE_VILLAGE_HERO_SHIELD_H
#include "../Armor.h"


class Shield : public Armor {
public:
    Shield(string &name, int durability, int rarity, int defense);
};


#endif //THE_VILLAGE_HERO_SHIELD_H
