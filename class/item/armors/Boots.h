//
// Created by Erwann on 14/12/2023.
//

#ifndef THE_VILLAGE_HERO_BOOTS_H
#define THE_VILLAGE_HERO_BOOTS_H
#include "../Armor.h"


class Boots : public Armor {
public:
    Boots(const string &name = "", int rarity = -1);
    int GetAgility() {return m_agility;};

private:
    int m_agility;
};


#endif //THE_VILLAGE_HERO_BOOTS_H
