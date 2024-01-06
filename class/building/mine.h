#ifndef MINE_H
#define MINE_H

#include "Building.h"

using namespace std;


class Mine : public Building {
private:
    int m_lvl = 1;
    int m_gold = 20;

public:
    Mine(string name, int initiaLevel = 1);

    int getGold() const;
    int getLevel() const;
    void setLevel(int newLevel);



    //void fight(Hero &warrior);


};














#endif // MINE_H
