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
    string Name() {return m_name;};

    virtual void Attack(Creature *creature) = 0;
    void operator<(int damages); // take damages
    int Protect();
    bool CheckAlive();

    template <typename T> char* get_typename(T& object);


protected:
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
