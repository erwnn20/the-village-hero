//
// Created by Erwann on 04/01/2024.
//

#include "Gobelin.h"
#include "../../../functions.h"
#include "../../item/weapons/Dagger.h"



Gobelin::Gobelin(int difficulty) : Monster(difficulty) {
    m_name = choiceName("Gobelin.txt");

    //hp
    m_hp->SetMax(m_difficulty->Current() * 10);
    *m_hp << m_hp->Max();

    Statistics* stat;
    int addRand;

    //agility
    stat = m_agility;
    stat->SetMax(80);
    addRand = (int) ((float)(stat->Max())* 0.05);
    *stat << (int)( (float)(stat->Max()) * StatsGrid(m_difficulty->Current())) + ((addRand != 0) ? rand()%addRand : 0);

    //closeAttack
    stat = m_closeAttack;
    stat->SetMax(70);
    addRand = (int) ((float)(stat->Max())* 0.05);
    *stat << (int)( (float)(stat->Max()) * StatsGrid(m_difficulty->Current())) + ((addRand != 0) ? rand()%addRand : 0);

    //rangeAttack
    stat = m_rangeAttack;
    stat->SetMax(15);
    addRand = (int) ((float)(stat->Max())* 0.05);
    *stat << (int)( (float)(stat->Max()) * StatsGrid(m_difficulty->Current())) + ((addRand != 0) ? rand()%addRand : 0);

    //magicAttack
    stat = m_magicAttack;
    stat->SetMax(5);
    addRand = (int) ((float)(stat->Max())* 0.05);
    *stat << (int)( (float)(stat->Max()) * StatsGrid(m_difficulty->Current())) + ((addRand != 0) ? rand()%addRand : 0);

    //defense
    stat = m_defense;
    stat->SetMax(35);
    addRand = (int) ((float)(stat->Max())* 0.05);
    *stat << (int)( (float)(stat->Max()) * StatsGrid(m_difficulty->Current())) + ((addRand != 0) ? rand()%addRand : 0);

    //armor
    m_armor = DefaultArmorMonster(m_difficulty->Current());

    //hand
    m_hand = new Dagger("",rand()%5 +1);

    // gold
//    m_gold = 25 * m_difficulty->Current();

}