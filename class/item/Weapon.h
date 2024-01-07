//
// Created by Erwann on 14/12/2023.
//

#ifndef THE_VILLAGE_HERO_WEAPON_H
#define THE_VILLAGE_HERO_WEAPON_H
#include "../Item.h"


class Weapon : public Item {
public:
    Weapon(int rarity, int durability = 1, int close_attack = 0, int range_attack = 0, int magic_attack = 0);
    int GetCloseAttack() {return m_closeAttack;};
    int GetRangeAttack() {return m_rangeAttack;};
    int GetMagicAttack() {return m_magicAttack;};

    void Display(int wide);

protected:
    int m_closeAttack;
    int m_rangeAttack;
    int m_magicAttack;

};

Weapon* DefaultWeapon(int rarity = 0);


#endif //THE_VILLAGE_HERO_WEAPON_H
