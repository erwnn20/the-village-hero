//
// Created by Erwann on 03/01/2024.
//

#include "Magician.h"
#include "../../item/weapons/MagicWand.h"


Magician::Magician() {
    //agility
    m_agility->SetMax(75);
    *m_agility << 10;

    //closeAttack
    m_closeAttack->SetMax(20);
    *m_closeAttack << 0;

    //rangeAttack
    m_rangeAttack->SetMax(65);
    *m_rangeAttack << 10;

    //magicAttack
    m_magicAttack->SetMax(120);
    *m_magicAttack << 20;

    //defense
    m_defense->SetMax(45);
    *m_defense << 10;

    //armor
    m_armor = DefaultArmor();

    //hand
    m_hand = new MagicWand("Simple Wooden Wand", 1);

}