//
// Created by Erwann on 03/01/2024.
//

#ifndef THE_VILLAGE_HERO_MONSTER_H
#define THE_VILLAGE_HERO_MONSTER_H
#include "../Creature.h"


class Monster : public Creature {
public:
    Monster(int difficulty);
    float StatsGrid(int difficulty);


protected:
    Statistics* m_difficuty;

private:
    vector<float> m_statsGrid;

};


#endif //THE_VILLAGE_HERO_MONSTER_H
