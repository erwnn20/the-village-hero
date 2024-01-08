//
// Created by Erwann on 02/01/2024.
//

#ifndef THE_VILLAGE_HERO_CREATURE_H
#define THE_VILLAGE_HERO_CREATURE_H

#include <map>
#include <string>
#include <cxxabi.h>
#include "Statistics.h"
#include "item/Armor.h"
#include "item/Weapon.h"

class Creature {
public:
    Creature();
    ~Creature();

    std::string Name() {return m_name;};
    Statistics* HP() {return m_hp;};


    void operator<(int damages); // take damages
    int Protect();
    bool CheckAlive();

//    template <typename T> char* get_typename(T& object);


protected:
    std::string m_name;
    Statistics* m_hp{};
    Statistics* m_agility{};
    Statistics* m_closeAttack{};
    Statistics* m_rangeAttack{};
    Statistics* m_magicAttack{};
    Statistics* m_defense{};
    std::map<std::string,Armor*> m_armor;
    Weapon* m_hand{};

};


#endif //THE_VILLAGE_HERO_CREATURE_H
