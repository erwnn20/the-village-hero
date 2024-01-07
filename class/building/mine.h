#ifndef MINE_H
#define MINE_H

#include <vector>

#include "Building.h"

using namespace std;


class Mine : public Building {
private:
    int m_lvl = 1;
    int m_gold = 20;
    //vector <Monster> monstres;

public:
    //constructeur qui marche
    Mine(string name,int initiaLevel = 1);

    //Constructeur a finir

    //Mine(string name,int level);
    //int calculMonster(int level);







    int getGold() const;
    int getLevel() const;
    void setLevel(int newLevel);



    //void fight(Hero &warrior);


};














#endif // MINE_H
