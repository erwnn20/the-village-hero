//
// Created by Erwann on 05/01/2024.
//

#include "Spider.h"
#include "../../../functions.h"

Spider::Spider(int difficulty) : Monster(difficulty) {
    m_name = choiceName("../../../files/Spider.txt");

    //hp
    m_hp->SetMax(m_difficulty->Current() * 8);
    *m_hp << m_hp->Max();

    Statistics* stat;

    //agility
    stat = m_agility;
    stat->SetMax(85);
    *stat << (int) (stat->Max() * StatsGrid(m_difficulty->Current()) + rand()% (int) (stat->Max() * 0.05)) ;

    //closeAttack
    stat = m_closeAttack;
    stat->SetMax(35);
    *stat << (int) (stat->Max() * StatsGrid(m_difficulty->Current()) + rand()% (int) (stat->Max() * 0.05)) ;

    //rangeAttack
    stat = m_rangeAttack;
    stat->SetMax(20);
    *stat << (int) (stat->Max() * StatsGrid(m_difficulty->Current()) + rand()% (int) (stat->Max() * 0.05)) ;

    //magicAttack
    stat = m_magicAttack;
    stat->SetMax(0);
    *stat << (int) (stat->Max() * StatsGrid(m_difficulty->Current()) + rand()% (int) (stat->Max() * 0.05)) ;

    //defense
    stat = m_defense;
    stat->SetMax(40);
    *stat << (int) (stat->Max() * StatsGrid(m_difficulty->Current()) + rand()% (int) (stat->Max() * 0.05)) ;

    //armor
    m_armor = DefaultArmorMonster(0);

    //hand
    m_hand = DefaultWeapon();

}
