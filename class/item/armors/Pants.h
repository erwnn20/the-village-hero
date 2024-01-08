//
// Created by Erwann on 14/12/2023.
//

#ifndef THE_VILLAGE_HERO_PANTS_H
#define THE_VILLAGE_HERO_PANTS_H

#include "../Armor.h"


class Pants : public Armor {
public:
    explicit Pants(const std::string &name = "", int rarity = -1);
};


#endif //THE_VILLAGE_HERO_PANTS_H
