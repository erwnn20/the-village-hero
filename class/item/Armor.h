//
// Created by Erwann on 14/12/2023.
//

#ifndef THE_VILLAGE_HERO_ARMOR_H
#define THE_VILLAGE_HERO_ARMOR_H
#include <map>
#include "../Item.h"


class Armor : public Item {
public:
    Armor(int rarity, int durability = 1, int defense = 0);
    int GetDefense() {return m_defense;};

protected:
    int m_defense;

};

map<string,Armor*> DefaultArmor(int rarity = 0);


#endif //THE_VILLAGE_HERO_ARMOR_H
