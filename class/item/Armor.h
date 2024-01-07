//
// Created by Erwann on 14/12/2023.
//

#ifndef THE_VILLAGE_HERO_ARMOR_H
#define THE_VILLAGE_HERO_ARMOR_H
#include <map>
#include "../Item.h"
#include "../creature/Hero.h"


class Armor : public Item {
public:
    Armor(int rarity, int durability = 1, int defense = 0);
    int GetDefense() {return m_defense;};

    void Display(int wide);

protected:
    int m_defense;

};

map<string,Armor*> DefaultArmor(int rarity = 0);
map<string,Armor*> DefaultArmorMonster(int difficulty);


#endif //THE_VILLAGE_HERO_ARMOR_H
