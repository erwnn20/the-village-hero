//
// Created by Erwann on 03/01/2024.
//

#include "Warrior.h"
#include "../../item/weapons/Sword.h"


Warrior::Warrior() {
    //agility
    m_agility->SetMax(55);
    *m_agility << 10;

    //closeAttack
    m_closeAttack->SetMax(120);
    *m_closeAttack << 20;

    //rangeAttack
    m_rangeAttack->SetMax(35);
    *m_rangeAttack << 5;

    //magicAttack
    m_magicAttack->SetMax(20);
    *m_magicAttack << 0;

    //defense
    m_defense->SetMax(95);
    *m_defense << 15;

    //armor
    m_armor = DefaultArmor(1);

    //hand
    m_hand = new Sword("Wooden Sword", 1);

}
