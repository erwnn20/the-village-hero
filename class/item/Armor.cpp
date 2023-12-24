//
// Created by Erwann on 14/12/2023.
//

#include "Armor.h"

Armor::Armor(std::string &name, int durability, int rarity, int defense) : Item(name,durability,rarity){
    m_defense = defense;
}