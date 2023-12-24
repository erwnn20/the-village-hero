//
// Created by Erwann on 24/12/2023.
//

#ifndef THE_VILLAGE_MAGICWAND_BOW_H
#define THE_VILLAGE_MAGICWAND_BOW_H
#include "../Weapon.h"


class MagicWand : public Weapon {
public:
    MagicWand(string &name, int durability, int rarity, int close_attack, int range_attack, int magic_attack);

};


#endif //THE_VILLAGE_MAGICWAND_BOW_H
