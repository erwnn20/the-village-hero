#include "mine.h"

using namespace std;


Mine::Mine(string name, int initiaLevel) : Building(name) {}


int Mine::getGold() const
{
    return m_gold;
}

int Mine::getLevel() const
{
    return m_lvl;
}


void Mine::setLevel(int newLevel)
{
    if (newLevel >= 1 && newLevel <= 10)
        {
        m_lvl = newLevel;
        }
}




//void Mine::fight(Hero &warrior) {

//    Hero.fight();
//}
