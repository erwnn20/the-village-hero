//
// Created by Erwann on 14/12/2023.
//

#ifndef THE_VILLAGE_HERO_ITEM_H
#define THE_VILLAGE_HERO_ITEM_H

#include <string>
#include <cxxabi.h>
#include "Statistics.h"


class Item {
public:
    explicit Item(int rarity);
    ~Item() = default;

    std::string GetName() {return m_name;};
    Statistics* GetDurability(){return m_durability;};
    int GetRarity() const {return m_rarity;};
    bool GetBroken();

    void Damage(int damages);

protected:
    std::string m_name;
    Statistics* m_durability;
    int m_rarity;
    bool m_broken;

private:
    void CheckStatus();
};


#endif //THE_VILLAGE_HERO_ITEM_H
