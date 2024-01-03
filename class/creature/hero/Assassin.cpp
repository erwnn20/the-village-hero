//
// Created by Erwann on 03/01/2024.
//

#include "Assassin.h"
#include "../../item/weapons/Dagger.h"

Assassin::Assassin() {
    //agility
    m_agility->SetMax(110);
    *m_agility << 15;

    //closeAttack
    m_closeAttack->SetMax(85);
    *m_closeAttack << 15;

    //rangeAttack
    m_rangeAttack->SetMax(70);
    *m_rangeAttack << 10;

    //magicAttack
    m_magicAttack->SetMax(20);
    *m_magicAttack << 0;

    //defense
    m_defense->SetMax(40);
    *m_defense << 20;

    //armor
    m_armor = DefaultArmor();

    //hand
    m_hand = new Dagger("Wooden Stake", 1);

}
