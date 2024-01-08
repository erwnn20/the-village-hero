//
// Created by Erwann on 24/12/2023.
//

#ifndef THE_VILLAGE_SWORD_BOW_H
#define THE_VILLAGE_SWORD_BOW_H

#include <string>
#include "../Weapon.h"


class Sword : public Weapon {
public:
    explicit Sword(const std::string &name = "", int rarity = -1);

};


#endif //THE_VILLAGE_SWORD_BOW_H
