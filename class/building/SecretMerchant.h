#ifndef THE_VILLAGE_HERO_SECRETMERCHANT_H
#define THE_VILLAGE_HERO_SECRETMERCHANT_H

#include "../Building.h"
#include "../creature/Hero.h"

using namespace std;


class SecretMerchant : public Building {
public:
    SecretMerchant(string &name);

    void Display();
    void Sell(Hero *warrior);
    static void setInventory(Hero* warrior, Weapon* weapon);

protected:
    static pair<int,Weapon*> GenerateWeapon();
    vector<pair<int,Weapon*>> m_forSell;


};










#endif // THE_VILLAGE_HERO_SECRETMERCHANT_H
