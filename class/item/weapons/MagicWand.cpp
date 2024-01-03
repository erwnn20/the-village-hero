//
// Created by Erwann on 24/12/2023.
//

#include "MagicWand.h"

MagicWand::MagicWand(const string &name, int rarity) : Weapon(rarity) {
    if (!name.empty()) {
        m_name = name;
    } else {
        // generer un nom aleatoire
    }

    //durability
    m_durability->SetMax(m_rarity * 4);
    *m_durability << m_durability->Max();

    //close
    m_closeAttack = 1;

    //range
    m_rangeAttack = m_magicAttack / 6;

    //magic
    m_magicAttack = (rand()%3) + 7 * m_rarity;
}
