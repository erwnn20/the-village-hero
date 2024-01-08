//
// Created by Erwann on 05/01/2024.
//

#include "Orc.h"
#include "../../../functions.h"
#include "../../item/weapons/Mace.h"


Orc::Orc(int difficulty) : Monster(difficulty) {
    m_name = choiceName("Orc.txt");


    //hp
    m_hp->SetMax(m_difficulty->Current() * 30);
    *m_hp << m_hp->Max();

    Statistics* stat;
    int addRand;

    //agility
    stat = m_agility;
    stat->SetMax(35);
    addRand = (int) ((float)(stat->Max())* 0.05);
    *stat << (int)( (float)(stat->Max()) * StatsGrid(m_difficulty->Current())) + ((addRand != 0) ? rand()%addRand : 0);

    //closeAttack
    stat = m_closeAttack;
    stat->SetMax(85);
    addRand = (int) ((float)(stat->Max())* 0.05);
    *stat << (int)( (float)(stat->Max()) * StatsGrid(m_difficulty->Current())) + ((addRand != 0) ? rand()%addRand : 0);

    //rangeAttack
    stat = m_rangeAttack;
    stat->SetMax(10);
    *stat << (int) (stat->Max() * StatsGrid(m_difficulty->Current()) + rand()% (int) (stat->Max() * 0.05)) ;

    //magicAttack
    stat = m_magicAttack;
    stat->SetMax(10);
    addRand = (int) ((float)(stat->Max())* 0.05);
    *stat << (int)( (float)(stat->Max()) * StatsGrid(m_difficulty->Current())) + ((addRand != 0) ? rand()%addRand : 0);

    //defense
    stat = m_defense;
    stat->SetMax(70);
    addRand = (int) ((float)(stat->Max())* 0.05);
    *stat << (int)( (float)(stat->Max()) * StatsGrid(m_difficulty->Current())) + ((addRand != 0) ? rand()%addRand : 0);

    //armor
    m_armor = DefaultArmorMonster(m_difficulty->Current());

    //hand
    m_hand = new Mace("",rand()%5 +1);

}