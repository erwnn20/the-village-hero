//
// Created by Erwann on 24/12/2023.
//

#include "Axe.h"
#include "../../../functions.h"

Axe::Axe(const std::string &name, int rarity) : Weapon(rarity) {
    if (!name.empty()) {
        m_name = name;
    } else {
        m_name = choiceName("../../../files/Axe.txt");
    }

    //durability
    m_durability->SetMax(m_rarity * 7);
    *m_durability << m_durability->Max();

    //close
    m_closeAttack = (rand()%4) + 6 * m_rarity;

    //range
    m_rangeAttack = 0;

    //magic
    m_magicAttack = 0;
}