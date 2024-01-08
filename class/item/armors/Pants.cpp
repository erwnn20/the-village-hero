//
// Created by Erwann on 14/12/2023.
//

#include "Pants.h"
#include "../../../functions.h"

Pants::Pants(const std::string &name, int rarity) : Armor(rarity) {
    if (!name.empty()) {
        m_name = name;
    } else {
        m_name = choiceName("../../../files/Pants.txt");
    }

    //durability
    m_durability->SetMax(m_rarity * 4);
    *m_durability << m_durability->Max();

    //defense
    m_defense = (rand()%3) + 3 * m_rarity;

}