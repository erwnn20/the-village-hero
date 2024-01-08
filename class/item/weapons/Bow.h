//
// Created by Erwann on 24/12/2023.
//

#ifndef THE_VILLAGE_HERO_BOW_H
#define THE_VILLAGE_HERO_BOW_H

#include "../Weapon.h"


class Bow : public Weapon {
public:
    explicit Bow(const std::string &name = "",int rarity = -1);

};


#endif //THE_VILLAGE_HERO_BOW_H
