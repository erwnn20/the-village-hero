//
// Created by Erwann on 07/01/2024.
//

#ifndef THE_VILLAGE_HERO_GAME_H
#define THE_VILLAGE_HERO_GAME_H

#include "Village.h"
#include "creature/Hero.h"

class Game {
public:
    Game();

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
    Hero m_player2;

};


#endif //THE_VILLAGE_HERO_GAME_H
