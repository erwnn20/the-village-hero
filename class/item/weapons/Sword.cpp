//
// Created by Erwann on 24/12/2023.
//

#include "Sword.h"
#include "../../../functions.h"


Sword::Sword(const std::string &name, int rarity) : Weapon(rarity) {
    if (!name.empty()) {
        m_name = name;
    } else {
        m_name = choiceName("../../../files/Sword.txt");
    }

    //durability
    m_durability->SetMax(m_rarity * 10);
    *m_durability << m_durability->Max();

    //close
    m_closeAttack = (rand()%3) + 5 * m_rarity;

    //range
    m_rangeAttack = 0;

    //magic
    m_magicAttack = 0;
}
