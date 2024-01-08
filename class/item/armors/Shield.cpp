//
// Created by Erwann on 14/12/2023.
//

#include "Shield.h"
#include "../../../functions.h"

Shield::Shield(const std::string &name, int rarity) : Armor(rarity) {
    if (!name.empty()) {
        m_name = name;
    } else {
        m_name = choiceName("../../../files/Shield.txt");
    }

    //durability
    m_durability->SetMax(m_rarity);
    *m_durability << m_durability->Max();

    //defense
    m_defense = (rand()%2) + 2 * m_rarity;

}