//
// Created by Erwann on 04/01/2024.
//

#include "Villager.h"
#include "../../item/Weapon.h"

Villager::Villager() {
    // gold
    m_gold = 100;

    //agility
    m_agility->SetMax(65);
    *m_agility << 10;

    //closeAttack
    m_closeAttack->SetMax(65);
    *m_closeAttack << 10;

    //rangeAttack
    m_rangeAttack->SetMax(65);
    *m_rangeAttack << 10;

    //magicAttack
    m_magicAttack->SetMax(65);
    *m_magicAttack << 10;

    //defense
    m_defense->SetMax(65);
    *m_defense << 10;

    //armor
    m_armor = DefaultArmor();

    //hand
    m_hand = DefaultWeapon();

}
