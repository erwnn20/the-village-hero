//
// Created by Erwann on 24/12/2023.
//

#include "Mace.h"
#include "../../../functions.h"

Mace::Mace(const std::string &name, int rarity) : Weapon(rarity) {
    if (!name.empty()) {
        m_name = name;
    } else {
        m_name = choiceName("../../../files/Mace.txt");
    }

    //durability
    m_durability->SetMax(m_rarity * 3);
    *m_durability << m_durability->Max();

    //close
    m_closeAttack = (rand()%6) + 8 * m_rarity;

    //range
    m_rangeAttack = 0;

    //magic
    m_magicAttack = 0;
}
