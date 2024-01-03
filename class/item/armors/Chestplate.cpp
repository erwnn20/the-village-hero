//
// Created by Erwann on 14/12/2023.
//

#include "Chestplate.h"

Chestplate::Chestplate(const string &name, int rarity) : Armor(rarity){
    if (!name.empty()) {
        m_name = name;
    } else {
        // generer un nom aleatoire
    }

    //durability
    m_durability->SetMax(m_rarity * 4);
    *m_durability << m_durability->Max();

    //defense
    m_defense = (rand()%4) + 4 * m_rarity;

}