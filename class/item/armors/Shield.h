//
// Created by Erwann on 14/12/2023.
//

#ifndef THE_VILLAGE_HERO_SHIELD_H
#define THE_VILLAGE_HERO_SHIELD_H

#include "../Armor.h"


class Shield : public Armor {
public:
    explicit Shield(const std::string &name = "", int rarity = -1);
};


#endif //THE_VILLAGE_HERO_SHIELD_H
