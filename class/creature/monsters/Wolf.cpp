//
// Created by Erwann on 05/01/2024.
//

#include "Wolf.h"
#include "../../item/Weapon.h"
#include "../../../functions.h"

Wolf::Wolf(int difficulty) : Monster(difficulty) {
    m_name = choiceName("../../../files/Wolf.txt");

    //hp
    m_hp->SetMax(m_difficuty->Current() * 9);
    *m_hp << m_hp->Max();

    Statistics* stat;

    //agility
    stat = m_agility;
    stat->SetMax(100);
    *stat << (int) (stat->Max() * StatsGrid(m_difficuty->Current()) + rand()% (int) (stat->Max() * 0.05)) ;

    //closeAttack
    stat = m_closeAttack;
    stat->SetMax(40);
    *stat << (int) (stat->Max() * StatsGrid(m_difficuty->Current()) + rand()% (int) (stat->Max() * 0.05)) ;

    //rangeAttack
    stat = m_rangeAttack;
    stat->SetMax(0);
    *stat << (int) (stat->Max() * StatsGrid(m_difficuty->Current()) + rand()% (int) (stat->Max() * 0.05)) ;

    //magicAttack
    stat = m_magicAttack;
    stat->SetMax(0);
    *stat << (int) (stat->Max() * StatsGrid(m_difficuty->Current()) + rand()% (int) (stat->Max() * 0.05)) ;

    //defense
    stat = m_defense;
    stat->SetMax(30);
    *stat << (int) (stat->Max() * StatsGrid(m_difficuty->Current()) + rand()% (int) (stat->Max() * 0.05)) ;

    //armor
    m_armor = DefaultArmorMonster(0);

    //hand
    m_hand = DefaultWeapon();

}
