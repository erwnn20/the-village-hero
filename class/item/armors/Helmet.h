//
// Created by Erwann on 14/12/2023.
//

#ifndef THE_VILLAGE_HERO_HELMET_H
#define THE_VILLAGE_HERO_HELMET_H

#include "../Armor.h"


class Helmet : public Armor {
public:
    explicit Helmet(const std::string &name = "", int rarity = -1);
};


#endif //THE_VILLAGE_HERO_HELMET_H
