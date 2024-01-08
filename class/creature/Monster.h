//
// Created by Erwann on 03/01/2024.
//

#ifndef THE_VILLAGE_HERO_MONSTER_H
#define THE_VILLAGE_HERO_MONSTER_H
#include "../Creature.h"
#include "Hero.h"


class Monster : public Creature {
public:
    Monster(int difficulty);
    int GetDifficulty() {return m_difficuty->Current();};

    void Attack(Hero *hero);


protected:
    Statistics* m_difficuty{};

    float StatsGrid(int difficulty);

private:
    vector<float> m_statsGrid;

};


#endif //THE_VILLAGE_HERO_MONSTER_H
