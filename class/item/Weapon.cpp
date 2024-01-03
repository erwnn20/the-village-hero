//
// Created by Erwann on 14/12/2023.
//

#include "Weapon.h"

Weapon::Weapon(int rarity, int durability, int closeAttack, int rangeAttack, int magicAttack) : Item(rarity){
    m_closeAttack = closeAttack;
    m_rangeAttack = rangeAttack;
    m_magicAttack = magicAttack;

    m_durability->SetMax(durability);
    *m_durability << m_durability->Max();

}

Weapon* DefaultWeapon() {
    return new Weapon((string &) "");
};