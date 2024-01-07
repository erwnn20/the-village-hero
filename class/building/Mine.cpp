#include "mine.h"

using namespace std;


Mine::Mine(string name, int initiaLevel) : Building(name) {}


int Mine::getOr() const {
    return m_or;
}

int Mine::getLevel() const {
    return m_lvl;
}

void Mine::setLevel(int newLevel) {
    if (newLevel >= 1 && newLevel <= 3) {
        m_lvl = newLevel;
    }
}




//void Mine::fight(Hero &warrior) {

//    Hero.fight();
//}
