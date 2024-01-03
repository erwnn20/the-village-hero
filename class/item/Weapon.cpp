//
// Created by Erwann on 14/12/2023.
//

#include "Weapon.h"

Weapon::Weapon(std::string &name, int durability, int rarity, int close_attack, int range_attack, int magic_attack) : Item(name,durability,rarity){
    m_close_attack = close_attack;
    m_range_attack = range_attack;
    m_magic_attack = magic_attack;
}

Weapon* DefaultWeapon() {
    return new Weapon((string &) "",0,0,0,0,0);
};