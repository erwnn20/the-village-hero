//
// Created by Erwann on 24/12/2023.
//

#include "Dagger.h"
#include "../../../functions.h"

Dagger::Dagger(const std::string &name, int rarity) : Weapon(rarity) {
    if (!name.empty()) {
        m_name = name;
    } else {
        m_name = choiceName("../../../files/Dagger.txt");
    }

    //durability
    m_durability->SetMax(m_rarity * 5);
    *m_durability << m_durability->Max();

    //close
    m_closeAttack = (rand()%5) + 5 * m_rarity;

    //range
    m_rangeAttack = 0;

    //magic
    m_magicAttack = 0;
}
