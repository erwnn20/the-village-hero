//
// Created by Erwann on 03/01/2024.
//

#include "Hero.h"

Hero::Hero() {
    m_hp->SetMax(100);
    *m_hp << m_hp->Max();


    m_xp = 0;
    m_level = 0;
    m_gold = 0;

    cout << "What's your hero's name ?" << endl;
    cin >> m_name;

}