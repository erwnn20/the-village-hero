#include "mine.h"

using namespace std;


Mine::Mine(string name, int initiaLevel) : Building(name) {}




//Mine::Mine(int level) {
//    int nombreMonstres = calculMonster(level);

//    for (int i = 0; i < nombreMonstres; ++i) {
//        Monstre nouveauMonstre;
//        monstres.push_back(nouveauMonstre);
//    }
//}

//int Mine::calculMonster(int level) {
//    return level * 2;
//}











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
    if (newLevel >= 1 && newLevel <= 5)
        {
        m_lvl = newLevel;
        }
}




//void Mine::fight(Hero &warrior) {

//    Hero.fight();
//}
