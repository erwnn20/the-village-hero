//
// Created by Erwann on 24/12/2023.
//

#ifndef THE_VILLAGE_MAGICWAND_H
#define THE_VILLAGE_MAGICWAND_H

#include "../Weapon.h"


class MagicWand : public Weapon {
public:
    explicit MagicWand(const std::string &name = "", int rarity = -1);

};


#endif //THE_VILLAGE_MAGICWAND_H
