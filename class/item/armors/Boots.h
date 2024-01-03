//
// Created by Erwann on 14/12/2023.
//

#ifndef THE_VILLAGE_HERO_BOOTS_H
#define THE_VILLAGE_HERO_BOOTS_H
#include "../Armor.h"


class Boots : public Armor {
public:
    Boots(string &name, int durability, int rarity, int defense, int agility);

private:
    int m_agility;
};


#endif //THE_VILLAGE_HERO_BOOTS_H
