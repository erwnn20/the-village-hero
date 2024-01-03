//
// Created by Erwann on 03/01/2024.
//

#include "Monster.h"

Monster::Monster(int difficulty) {
    m_difficuty->SetMax(4);
    *m_difficuty << difficulty;
}