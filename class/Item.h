//
// Created by Erwann on 14/12/2023.
//

#ifndef THE_VILLAGE_HERO_ITEM_H
#define THE_VILLAGE_HERO_ITEM_H
#include <iostream>
#include <vector>
#include "Statistics.h"

using namespace std;


class Item {
public:
    Item(const string &name);
    string GetName() {return m_name;};
    vector<int> GetDurability() {return {m_durability->Current(), m_durability->Max()};};
    int GetRarity() {return m_rarity;};
    bool GetBroken() {return m_broken;};

    void CheckStatus();


protected:
    string m_name;
    Statistics* m_durability;
    int m_rarity;
    bool m_broken;
};


#endif //THE_VILLAGE_HERO_ITEM_H
