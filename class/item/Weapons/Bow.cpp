//
// Created by Erwann on 24/12/2023.
//

#include "Bow.h"

Bow::Bow(std::string &name, int durability, int rarity, int close_attack, int range_attack, int magic_attack) : Weapon(name,durability,rarity,close_attack,range_attack,magic_attack) {}

void Bow::SetArrow(short nbr) {
    m_arrows += nbr;
}