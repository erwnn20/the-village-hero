//
// Created by Erwann on 14/12/2023.
//

#include "Item.h"
#include <cxxabi.h>

Item::Item(int rarity) {
    if (rarity == -1) {
        rarity = (rand() % 15) + 1;
    } else if (rarity < 0) {
        rarity = 0;
    } else if (rarity > 15) {
        rarity = 15;
    }
    switch (rarity) {
        case 1 ... 5:
            m_rarity = 1;
            break;
        case 6 ... 9:
            m_rarity = 2;
            break;
        case 10 ... 12:
            m_rarity = 3;
            break;
        case 13 ... 14:
            m_rarity = 4;
            break;
        case 15:
            m_rarity = 5;
            break;
    }

    m_broken = false;
}

bool Item::GetBroken() {
    CheckStatus();
    return m_broken;
}


void Item::Damage(int damages) {
    *m_durability < -damages;
    CheckStatus();
}

void Item::CheckStatus() {
    if (m_durability->Current() <= 0) {
        *m_durability << 0;
        m_broken = true;
    } else {
        m_broken = false;
    }
}

template <typename T> char* Item::get_typename(T& object){
    return abi::__cxa_demangle(typeid(object).name(), 0, 0, 0);
}