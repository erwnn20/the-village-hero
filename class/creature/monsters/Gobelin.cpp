//
// Created by Erwann on 04/01/2024.
//

#include "Gobelin.h"
#include "../../../functions.h"
#include "../../item/weapons/Dagger.h"



Gobelin::Gobelin(int difficulty) : Monster(difficulty) {
    m_name = choiceName("../../../files/Gobelin.txt");

    //hp
    m_hp->SetMax(m_difficulty->Current() * 10);
    *m_hp << m_hp->Max();

    Statistics* stat;

    //agility
    stat = m_agility;
    stat->SetMax(80);
    *stat << (int) (stat->Max() * StatsGrid(m_difficulty->Current()) + rand()% (int) (stat->Max() * 0.05)) ;

    //closeAttack
    stat = m_closeAttack;
    stat->SetMax(70);
    *stat << (int) (stat->Max() * StatsGrid(m_difficulty->Current()) + rand()% (int) (stat->Max() * 0.05)) ;

    //rangeAttack
    stat = m_rangeAttack;
    stat->SetMax(15);
    *stat << (int) (stat->Max() * StatsGrid(m_difficulty->Current()) + rand()% (int) (stat->Max() * 0.05)) ;

    //magicAttack
    stat = m_magicAttack;
    stat->SetMax(5);
    *stat << (int) (stat->Max() * StatsGrid(m_difficulty->Current()) + rand()% (int) (stat->Max() * 0.05)) ;

    //defense
    stat = m_defense;
    stat->SetMax(35);
    *stat << (int) (stat->Max() * StatsGrid(m_difficulty->Current()) + rand()% (int) (stat->Max() * 0.05)) ;

    //armor
    m_armor = DefaultArmorMonster(m_difficulty->Current());

    //hand
    m_hand = new Dagger("",rand()%5 +1);

    // gold
//    m_gold = 25 * m_difficulty->Current();

}