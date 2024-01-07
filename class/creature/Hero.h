//
// Created by Erwann on 03/01/2024.
//

#ifndef THE_VILLAGE_HERO_HERO_H
#define THE_VILLAGE_HERO_HERO_H
#include "../Creature.h"


class Hero : public Creature {
public:
    Hero();

    void CheckLevel();
    void Cure(int hp);
    void ChangeWeapon();
    void Attack(Creature *creature) override;

    void DisplayPlayer();

protected:
    int m_xp;
    int m_level;
    int m_gold;
    vector<Weapon*> m_inventory;

};


#endif //THE_VILLAGE_HERO_HERO_H
