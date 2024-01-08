//
// Created by Erwann on 24/12/2023.
//

#include "Bow.h"
#include "../../../functions.h"

Bow::Bow(const std::string &name, int rarity) : Weapon(rarity) {
    if (!name.empty()) {
        m_name = name;
    } else {
        m_name = choiceName("../../../files/Bow.txt");
    }

    //durability
    m_durability->SetMax(m_rarity * 8);
    *m_durability << m_durability->Max();

    //close
    m_closeAttack = 1;

    //range
    m_rangeAttack =  (rand()%3) + 8 * m_rarity;

    //magic
    m_magicAttack = 0;
}
