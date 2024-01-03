//
// Created by Erwann on 24/12/2023.
//

#ifndef THE_VILLAGE_HERO_BOW_H
#define THE_VILLAGE_HERO_BOW_H
#include "../Weapon.h"


class Bow : public Weapon {
public:
    Bow(const string &name = "",int rarity = -1);
    void SetArrow (short nbr);

private:
    int m_arrows;

};


#endif //THE_VILLAGE_HERO_BOW_H
