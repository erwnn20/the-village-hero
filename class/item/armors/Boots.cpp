//
// Created by Erwann on 14/12/2023.
//

#include "Boots.h"
#include "../../../functions.h"

Boots::Boots(const std::string &name, int rarity) : Armor(rarity) {
    if (!name.empty()) {
        m_name = name;
    } else {
        m_name = choiceName("../../../files/Boots.txt");
    }

    //durability
    m_durability->SetMax(m_rarity * 3);
    *m_durability << m_durability->Max();

    //defense
    m_defense = (rand()%3) + m_rarity;

    // agility
    m_agility = (rand()%3) + 3 * m_rarity;

}