//
// Created by Erwann on 03/01/2024.
//

#include "Monster.h"
#include <algorithm>

using namespace std;

Monster::Monster(int difficulty) : Creature() {
    Statistics diff;
    m_difficulty = &diff;
    m_difficulty->SetMax(4);
    *m_difficulty << difficulty;

    m_statsGrid = {0,0.15,0.2,0.25,0.3};
}

Monster::~Monster() {
    delete m_difficulty;
    while (!m_statsGrid.empty()){
        m_statsGrid.erase(m_statsGrid.begin());
    }
}

void Monster::Attack(Creature* hero) {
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

template <typename T> std::string Monster::get_typename(T& object){
    return abi::__cxa_demangle(typeid(object).name(), nullptr, nullptr, nullptr);
}