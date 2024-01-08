//
// Created by Erwann on 14/12/2023.
//

#ifndef THE_VILLAGE_HERO_ITEM_H
#define THE_VILLAGE_HERO_ITEM_H
#include <iostream>
#include <vector>
#include "Statistics.h"
//#include "item/Weapon.h"
//#include "item/Armor.h"

using namespace std;


class Item {
public:
    Item(int rarity);
    string GetName() {return m_name;};
    Statistics* GetDurability(){return m_durability;};
    int GetRarity() {return m_rarity;};
    bool GetBroken();

    void Damage(int damages);

    template <typename T> char* get_typename(T& object);

protected:
    string m_name;
    Statistics* m_durability;
    int m_rarity;
    bool m_broken;

private:
    void CheckStatus();
};


#endif //THE_VILLAGE_HERO_ITEM_H
