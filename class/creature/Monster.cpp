//
// Created by Erwann on 03/01/2024.
//

#include "Monster.h"
#include <algorithm>

Monster::Monster(int difficulty) {
    m_difficuty->SetMax(4);
    *m_difficuty << difficulty;

    m_statsGrid = {0,0.15,0.2,0.25,0.3};
}

void Monster::Attack(Creature * creature) {
    int closeAttack = m_closeAttack->Current() + m_hand->GetCloseAttack();
    int rangeAttack = m_rangeAttack->Current() + m_hand->GetRangeAttack();
    int magicAttack = m_magicAttack->Current() + m_hand->GetMagicAttack();
    int damages = max({closeAttack,rangeAttack,magicAttack});
    damages -= creature->Protect();
    damages = (damages <= 0) ? 0 : damages;

    *creature < damages; //creature take damages
    cout << creature->Name()<< " inflicted "<< damages << " damage on you" << endl << endl;

}



float Monster::StatsGrid(int difficulty) {
    return m_statsGrid[difficulty];
}