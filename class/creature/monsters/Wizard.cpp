//
// Created by Erwann on 05/01/2024.
//

#include "Wizard.h"
#include "../../../functions.h"
#include "../../item/weapons/MagicWand.h"


Wizard::Wizard(int difficulty) : Monster(difficulty) {
    m_name = choiceName("../../../files/Wizard.txt");

    //hp
    m_hp->SetMax(m_difficulty->Current() * 25);
    *m_hp << m_hp->Max();

    Statistics* stat;

    //agility
    stat = m_agility;
    stat->SetMax(75);
    *stat << (int) (stat->Max() * StatsGrid(m_difficulty->Current()) + rand()% (int) (stat->Max() * 0.05)) ;

    //closeAttack
    stat = m_closeAttack;
    stat->SetMax(20);
    *stat << (int) (stat->Max() * StatsGrid(m_difficulty->Current()) + rand()% (int) (stat->Max() * 0.05)) ;

    //rangeAttack
    stat = m_rangeAttack;
    stat->SetMax(65);
    *stat << (int) (stat->Max() * StatsGrid(m_difficulty->Current()) + rand()% (int) (stat->Max() * 0.05)) ;

    //magicAttack
    stat = m_magicAttack;
    stat->SetMax(120);
    *stat << (int) (stat->Max() * StatsGrid(m_difficulty->Current()) + rand()% (int) (stat->Max() * 0.05)) ;

    //defense
    stat = m_defense;
    stat->SetMax(45);
    *stat << (int) (stat->Max() * StatsGrid(m_difficulty->Current()) + rand()% (int) (stat->Max() * 0.05)) ;

    //armor
    m_armor = DefaultArmorMonster(m_difficulty->Current());

    //hand
    m_hand = new MagicWand("",rand()%5 +1);

}
