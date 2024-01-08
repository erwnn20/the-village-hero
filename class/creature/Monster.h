//
// Created by Erwann on 03/01/2024.
//

#ifndef THE_VILLAGE_HERO_MONSTER_H
#define THE_VILLAGE_HERO_MONSTER_H

#include <vector>
#include "../Creature.h"


class Monster : public Creature {
public:
    explicit Monster(int difficulty);
    ~Monster();

    int GetDifficulty() {return m_difficulty->Current();};

    void Attack(Creature *hero);

    template <typename T> std::string get_typename(T& object);


protected:
    Statistics* m_difficulty{};

    float StatsGrid(int difficulty);

private:
    std::vector<float> m_statsGrid;

};


#endif //THE_VILLAGE_HERO_MONSTER_H
