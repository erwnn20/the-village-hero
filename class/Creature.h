//
// Created by Erwann on 02/01/2024.
//

#ifndef THE_VILLAGE_HERO_CREATURE_H
#define THE_VILLAGE_HERO_CREATURE_H
#include <string>
#include <map>
#include "Statistics.h"
#include "item/Armor.h"
#include "item/Weapon.h"


class Creature {
public:
    Creature();
    //Creature(int pv, int agility, int closeAttack, int rangeAttack, int magicAttack, int defense, Weapon* hand = DefaultWeapon(), const map<string,Armor*>& armor = DefaultArmor());
    void Attack(Creature*);
    int Protect();
    bool CheckAlive();

private:
    string m_name;
    Statistics* m_hp{};
    Statistics* m_agility{};
    Statistics* m_closeAttack{};
    Statistics* m_rangeAttack{};
    Statistics* m_magicAttack{};
    Statistics* m_defense{};
    map<string,Armor*> m_armor;
    Weapon* m_hand{};

};


#endif //THE_VILLAGE_HERO_CREATURE_H
