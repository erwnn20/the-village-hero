//
// Created by Erwann on 02/01/2024.
//

#include "Creature.h"

using namespace std;

Creature::Creature() {
    m_hp = new Statistics();
    m_agility = new Statistics();
    m_closeAttack = new Statistics();
    m_rangeAttack = new Statistics();
    m_magicAttack = new Statistics();
    m_defense = new Statistics();}

bool Creature::CheckAlive() {
    if (m_hp->Current() <= 0) {
        *m_hp << 0;
        return false;
    } else {
        return true;
    }
}

void Creature::operator<(int damages) {
    m_hp -= damages;
    if (!CheckAlive()) {
        cout << m_name << " died !" << endl;
    }
}

int Creature::Protect() {
    int protection = m_defense->Current();
    if (!m_armor.empty()) {
        for(auto & armorElement : m_armor) {
            if (!armorElement.second->GetBroken()) {
                protection += armorElement.second->GetDefense();
                armorElement.second->Damage(1);
            }
        }
    }
    return protection;
}

Creature::~Creature() {
    delete m_hp;
    delete m_agility;
    delete m_closeAttack;
    delete m_rangeAttack;
    delete m_magicAttack;
    delete m_defense;
    while (!m_armor.empty()){
        m_armor.erase(m_armor.begin());
    }
    delete m_hand;
}
