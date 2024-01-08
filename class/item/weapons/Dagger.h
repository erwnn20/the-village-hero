//
// Created by Erwann on 24/12/2023.
//

#ifndef THE_VILLAGE_HERO_DAGGER_H
#define THE_VILLAGE_HERO_DAGGER_H

#include "../Weapon.h"


class Dagger : public Weapon {
public:
    explicit Dagger(const std::string &name = "", int rarity = -1);

};


#endif //THE_VILLAGE_HERO_DAGGER_H
