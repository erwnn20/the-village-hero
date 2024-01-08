//
// Created by Erwann on 24/12/2023.
//

#ifndef THE_VILLAGE_HERO_MACE_H
#define THE_VILLAGE_HERO_MACE_H

#include "../Weapon.h"

class Mace : public Weapon {
public:
    explicit Mace(const std::string &name = "", int rarity = -1);

};


#endif //THE_VILLAGE_HERO_MACE_H
