//
// Created by Erwann on 14/12/2023.
//

#ifndef THE_VILLAGE_HERO_CHESTPLATE_H
#define THE_VILLAGE_HERO_CHESTPLATE_H

#include "../Armor.h"


class Chestplate : public Armor {
public:
    explicit Chestplate(const std::string &name = "", int rarity = -1);
};


#endif //THE_VILLAGE_HERO_CHESTPLATE_H
