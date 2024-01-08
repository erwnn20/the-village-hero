//
// Created by Erwann on 03/01/2024.
//

#include "Monster.h"
#include <algorithm>

Monster::Monster(int difficulty) : Creature() {
    m_difficuty->SetMax(4);
    *m_difficuty << difficulty;

    m_statsGrid = {0,0.15,0.2,0.25,0.3};
}

void Monster::Attack(Hero * hero) {
    int closeAttack = m_closeAttack->Current() + m_hand->GetCloseAttack();
    int rangeAttack = m_rangeAttack->Current() + m_hand->GetRangeAttack();
    int magicAttack = m_magicAttack->Current() + m_hand->GetMagicAttack();
    int damages = max({closeAttack,rangeAttack,magicAttack});
    damages -= hero->Protect();
    damages = (damages <= 0) ? 0 : damages;

    *hero < damages; //creature take damages
    cout << hero->Name()<< " inflicted "<< damages << " damage on you" << endl << endl;

}

float Monster::StatsGrid(int difficulty) {
    return m_statsGrid[difficulty];
}