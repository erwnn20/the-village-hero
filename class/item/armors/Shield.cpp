//
// Created by Erwann on 14/12/2023.
//

#include "Shield.h"

Shield::Shield(const std::string &name, int rarity) : Armor(rarity) {
    if (!name.empty()) {
        m_name = name;
    } else {
        // generer un nom aleatoire
    }

    //durability
    m_durability->SetMax(m_rarity);
    *m_durability << m_durability->Max();

    //defense
    m_defense = (rand()%2) + 2 * m_rarity;

}