#ifndef THE_VILLAGE_HERO_MERCHANT_H
#define THE_VILLAGE_HERO_MERCHANT_H

#include "../Building.h"
#include "../creature/Hero.h"

using namespace std;


class Merchant : public Building {
public:
    Merchant(string &name);

    void Display();
    void Sell(Hero *warrior);
    static void setInventory(Hero* warrior, Armor* armor);

protected:
    static pair<int,Armor*> GenerateWeapon();
    vector<pair<int,Armor*>> m_forSell;

};

#endif // THE_VILLAGE_HERO_MERCHANT_H
