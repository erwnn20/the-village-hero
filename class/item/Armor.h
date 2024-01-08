//
// Created by Erwann on 14/12/2023.
//

#ifndef THE_VILLAGE_HERO_ARMOR_H
#define THE_VILLAGE_HERO_ARMOR_H

#include <map>
#include <string>
#include "../Item.h"


class Armor : public Item {
public:
    explicit Armor(int rarity, int durability = 1, int defense = 0);
    ~Armor() = default;

    int GetDefense() const {return m_defense;};

    void Display(int wide);
    template <typename T> std::string get_typename(T& object);

protected:
    int m_defense;

};

std::map<std::string,Armor*> DefaultArmor(int rarity = 0);
std::map<std::string,Armor*> DefaultArmorMonster(int difficulty);


#endif //THE_VILLAGE_HERO_ARMOR_H
