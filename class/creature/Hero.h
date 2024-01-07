//
// Created by Erwann on 03/01/2024.
//

#ifndef THE_VILLAGE_HERO_HERO_H
#define THE_VILLAGE_HERO_HERO_H
#include "../Creature.h"
#include "Monster.h"


class Hero : public Creature {
public:
    Hero();

    void AddXp (int xp);
    void Cure(int hp);
    void ChangeWeapon();
    void AddInventory(Weapon* weapon);
    void AddArmor(Armor* armor);

    bool CheckAlive();

    void Attack(Monster *creature);
    bool UseGold(int price);
    void AddGold(int gold);

    void DisplayPlayer();

protected:
    int m_xp;
    int m_level;
    int m_gold;
    vector<Weapon*> m_inventory;

private:
    void CheckLevel();
    void LevelUp(int level);
    void StatUp(int statPoints);



};


#endif //THE_VILLAGE_HERO_HERO_H
