//
// Created by Erwann on 24/12/2023.
//

#include "Mace.h"

Mace::Mace(const string &name, int rarity) : Weapon(rarity) {
    if (!name.empty()) {
        m_name = name;
    } else {
        // generer un nom aleatoire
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
