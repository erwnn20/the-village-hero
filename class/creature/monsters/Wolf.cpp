//
// Created by Erwann on 05/01/2024.
//

#include "Wolf.h"
#include "../../../functions.h"

Wolf::Wolf(int difficulty) : Monster(difficulty) {
    m_name = choiceName("Wolf.txt");

    //hp
    m_hp->SetMax(m_difficulty->Current() * 9);
    *m_hp << m_hp->Max();

    Statistics* stat;
    int addRand;

    //agility
    stat = m_agility;
    stat->SetMax(100);
    addRand = (int) ((float)(stat->Max())* 0.05);
    *stat << (int)( (float)(stat->Max()) * StatsGrid(m_difficulty->Current())) + ((addRand != 0) ? rand()%addRand : 0);

    //closeAttack
    stat = m_closeAttack;
    stat->SetMax(40);
    addRand = (int) ((float)(stat->Max())* 0.05);
    *stat << (int)( (float)(stat->Max()) * StatsGrid(m_difficulty->Current())) + ((addRand != 0) ? rand()%addRand : 0);

    //rangeAttack
    stat = m_rangeAttack;
    stat->SetMax(0);
    addRand = (int) ((float)(stat->Max())* 0.05);
    *stat << (int)( (float)(stat->Max()) * StatsGrid(m_difficulty->Current())) + ((addRand != 0) ? rand()%addRand : 0);

    //magicAttack
    stat = m_magicAttack;
    stat->SetMax(0);
    addRand = (int) ((float)(stat->Max())* 0.05);
    *stat << (int)( (float)(stat->Max()) * StatsGrid(m_difficulty->Current())) + ((addRand != 0) ? rand()%addRand : 0);

    //defense
    stat = m_defense;
    stat->SetMax(30);
    addRand = (int) ((float)(stat->Max())* 0.05);
    *stat << (int)( (float)(stat->Max()) * StatsGrid(m_difficulty->Current())) + ((addRand != 0) ? rand()%addRand : 0);

    //armor
    m_armor = DefaultArmorMonster(0);

    //hand
    m_hand = DefaultWeapon();

}
