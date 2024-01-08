#ifndef THE_VILLAGE_HERO_MINE_H
#define THE_VILLAGE_HERO_MINE_H

#include "../Building.h"
#include "../creature/Monster.h"

using namespace std;


class Mine : public Building {
private:
    int m_difficulty;
    int m_gold;
    vector<Monster*> m_monsters;
    bool m_defeated;

    int MonsterDead();

public:
    Mine(int difficulty);

    static Monster* GenMonster();
    bool Fight(Hero *warrior);
    bool Defeated() {return m_defeated;};
};

#endif // THE_VILLAGE_HERO_MINE_H
