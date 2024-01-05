//
// Created by Erwann on 03/01/2024.
//

#include "Monster.h"

Monster::Monster(int difficulty) {
    m_difficuty->SetMax(4);
    *m_difficuty << difficulty;

    m_statsGrid = {0,0.15,0.2,0.25,0.3};
}

float Monster::StatsGrid(int difficulty) {
    return m_statsGrid[difficulty];
}