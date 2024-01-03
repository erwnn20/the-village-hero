//
// Created by Erwann on 14/12/2023.
//

#ifndef THE_VILLAGE_HERO_ARMOR_H
#define THE_VILLAGE_HERO_ARMOR_H
#include <map>
#include "../Item.h"


class Armor : public Item {
public:
    Armor(string &name, int durability, int rarity, int defense);
    int GetDefense() {return m_defense;};

private:
    int m_defense;

};

map<string,Armor*> DefaultArmor();


#endif //THE_VILLAGE_HERO_ARMOR_H
