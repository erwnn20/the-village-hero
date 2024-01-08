//
// Created by Erwann on 03/01/2024.
//

#include "Archer.h"
#include "../../item/weapons/Bow.h"

Archer::Archer() : Hero() {
    //agility
    m_agility->SetMax(75);
    *m_agility << 15;

    //closeAttack
    m_closeAttack->SetMax(20);
    *m_closeAttack << 0;

    //rangeAttack
    m_rangeAttack->SetMax(120);
    *m_rangeAttack << 20;

    //magicAttack
    m_magicAttack->SetMax(50);
    *m_magicAttack << 5;

    //defense
    m_defense->SetMax(60);
    *m_defense << 10;

    //armor
    m_armor = DefaultArmor();

    //hand
    m_hand = new Bow("Simple Wooden Bow", 1);

}
