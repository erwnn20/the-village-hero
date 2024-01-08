//
// Created by Erwann on 05/01/2024.
//

#include "Troll.h"
#include "../../item/weapons/Mace.h"
#include "../../../functions.h"

Troll::Troll(int difficulty) : Monster(difficulty) {
    m_name = choiceName("../../../files/Troll.txt");

    //hp
    m_hp->SetMax(m_difficuty->Current() * 35);
    *m_hp << m_hp->Max();

    Statistics* stat;

    //agility
    stat = m_agility;
    stat->SetMax(35);
    *stat << (int) (stat->Max() * StatsGrid(m_difficuty->Current()) + rand()% (int) (stat->Max() * 0.05)) ;

    //closeAttack
    stat = m_closeAttack;
    stat->SetMax(70);
    *stat << (int) (stat->Max() * StatsGrid(m_difficuty->Current()) + rand()% (int) (stat->Max() * 0.05)) ;

    //rangeAttack
    stat = m_rangeAttack;
    stat->SetMax(10);
    *stat << (int) (stat->Max() * StatsGrid(m_difficuty->Current()) + rand()% (int) (stat->Max() * 0.05)) ;

    //magicAttack
    stat = m_magicAttack;
    stat->SetMax(10);
    *stat << (int) (stat->Max() * StatsGrid(m_difficuty->Current()) + rand()% (int) (stat->Max() * 0.05)) ;

    //defense
    stat = m_defense;
    stat->SetMax(80);
    *stat << (int) (stat->Max() * StatsGrid(m_difficuty->Current()) + rand()% (int) (stat->Max() * 0.05)) ;

    //armor
    m_armor = DefaultArmorMonster(m_difficuty->Current());

    //hand
    m_hand = new Mace("",rand()%5 +1);

}
