//
// Created by Erwann on 02/01/2024.
//

#include "Creature.h"

Creature::Creature(int pv, int agility, int closeAttack, int rangeAttack, int magicAttack, int defense, Weapon *hand, const map<std::string, Armor *>& armor) {
    m_pv->max = pv;
    m_pv->current = pv;
    m_agility->current = agility;
    m_closeAttack->current = closeAttack;
    m_rangeAttack->current = rangeAttack;
    m_magicAttack->current = magicAttack;
    m_defense->current = defense;
    m_hand = hand;
    m_armor = armor;
}