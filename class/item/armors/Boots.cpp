//
// Created by Erwann on 14/12/2023.
//

#include "Boots.h"

Boots::Boots(std::string &name, int durability, int rarity, int defense, int agility) : Armor(name,durability,rarity,defense){
    m_agility = agility;
}