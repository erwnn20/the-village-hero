//
// Created by Erwann on 24/12/2023.
//

#ifndef THE_VILLAGE_SWORD_BOW_H
#define THE_VILLAGE_SWORD_BOW_H
#include "../Weapon.h"


class Sword : public Weapon {
public:
    Sword(string &name, int durability, int rarity, int close_attack, int range_attack, int magic_attack);

};


#endif //THE_VILLAGE_SWORD_BOW_H
