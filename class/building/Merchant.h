#ifndef THE_VILLAGE_HERO_MERCHANT_H
#define THE_VILLAGE_HERO_MERCHANT_H

#include "../Building.h"
#include "../creature/Hero.h"



class Merchant : public Building {
public:
    Merchant();

    void Sell(Hero *warrior);
    void Display();
    static void setInventory(Hero* warrior, Armor* armor);

protected:
    static std::pair<int,Armor*> GenerateWeapon();
    std::vector<std::pair<int,Armor*>> m_forSell;

};

#endif // THE_VILLAGE_HERO_MERCHANT_H
