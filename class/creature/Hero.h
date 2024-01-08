//
// Created by Erwann on 03/01/2024.
//

#ifndef THE_VILLAGE_HERO_HERO_H
#define THE_VILLAGE_HERO_HERO_H

#include <vector>
#include "../Creature.h"
#include "Monster.h"


class Hero : public Creature {
public:
    Hero();
    ~Hero();

    void ChooseName();
    void ChooseClass();

    void DisplayPlayer();
    int Gold() const {return m_gold;};

    void AddXp (int xp);
    void Cure(int hp);
    void ChangeWeapon();
    void AddInventory(Weapon* weapon);
    void AddArmor(Armor* armor);

    void Attack(Creature *creature);
    bool UseGold(int price);
    void AddGold(int gold);

    template <typename T> std::string get_typename(T& object);

protected:
    int m_xp;
    int m_level;
    int m_gold;
    std::vector<Weapon*> m_inventory;

private:
    void CheckLevel();
    void LevelUp(int level);
    void StatUp(int statPoints);

    void Archer();
    void Assassin();
    void Magician();
    void Villager();
    void Warrior();

};


#endif //THE_VILLAGE_HERO_HERO_H
