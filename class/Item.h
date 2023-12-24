//
// Created by Erwann on 14/12/2023.
//

#ifndef THE_VILLAGE_HERO_ITEM_H
#define THE_VILLAGE_HERO_ITEM_H
#include <iostream>

using namespace std;


class Item {
public:
    Item(string &name, int durability, int rarity);
    string GetName() {return m_name;};
    int GetDurability() {return m_durability;};
    int GetRarity() {return m_rarity;};
    bool GetBroken() {return m_broken;};

    void CheckStatus();


private:
    string m_name;
    int m_durability;
    int m_rarity;
    bool m_broken;
};


#endif //THE_VILLAGE_HERO_ITEM_H
