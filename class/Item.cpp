//
// Created by Erwann on 14/12/2023.
//

#include "Item.h"

Item::Item(std::string &name, int durability, int rarity) {
    m_name = name;
    m_durability = durability;
    m_rarity = rarity;
    m_broken = false;
}

void Item::CheckStatus() {
    if (m_durability <= 0) {
        m_durability = 0;
        m_broken = true;
    } else {
        m_broken = false;
    }
}