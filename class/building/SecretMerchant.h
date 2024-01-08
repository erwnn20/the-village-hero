#ifndef THE_VILLAGE_HERO_SECRETMERCHANT_H
#define THE_VILLAGE_HERO_SECRETMERCHANT_H

#include "../Building.h"
#include "../creature/Hero.h"


class SecretMerchant : public Building {
public:
    SecretMerchant();

    void Display();
    void Sell(Hero *warrior);
    static void setInventory(Hero* warrior, Weapon* weapon);

protected:
    static std::pair<int,Weapon*> GenerateWeapon();
    std::vector<std::pair<int,Weapon*>> m_forSell;


};










#endif // THE_VILLAGE_HERO_SECRETMERCHANT_H
