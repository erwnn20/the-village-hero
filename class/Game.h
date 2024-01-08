//
// Created by Erwann on 07/01/2024.
//

#ifndef THE_VILLAGE_HERO_GAME_H
#define THE_VILLAGE_HERO_GAME_H

#include "Village.h"
#include "creature/Hero.h"

class Game {
public:
    Game(Hero &player, Village &village);
    ~Game();

    void Play();

private:
    static int village();
    void hostel();
    void armor();
    void weapon();
    short mine();
    int CheckMine();
    void changeWeapon();


    Village* m_village;
    Hero* m_player;

};


#endif //THE_VILLAGE_HERO_GAME_H
