//
// Created by Erwann on 14/12/2023.
//

#include "Pants.h"

Pants::Pants(const std::string &name, int rarity) : Armor(rarity) {
    if (!name.empty()) {
        m_name = name;
    } else {
        // generer un nom aleatoire
    }

    //durability
    m_durability->SetMax(m_rarity * 4);
    *m_durability << m_durability->Max();

    //defense
    m_defense = (rand()%3) + 3 * m_rarity;

}