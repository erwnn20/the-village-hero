//
// Created by Erwann on 14/12/2023.
//

#ifndef THE_VILLAGE_HERO_WEAPON_H
#define THE_VILLAGE_HERO_WEAPON_H
#include "../Item.h"


class Weapon : public Item {
public:
    Weapon(string &name, int durability, int rarity, int close_attack, int range_attack, int magic_attack);
    int GetCloseAttack() {return m_close_attack;};
    int GetRangeAttack() {return m_range_attack;};
    int GetMagicAttack() {return m_magic_attack;};

private:
    int m_close_attack;
    int m_range_attack;
    int m_magic_attack;

};

Weapon* DefaultWeapon();


#endif //THE_VILLAGE_HERO_WEAPON_H
