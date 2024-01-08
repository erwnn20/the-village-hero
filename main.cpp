#include <iostream>
#include <ctime>
#include "class/Game.h"

using namespace std;

int main()
{
    srand((unsigned)time(NULL));

    Hero player;
    Village village;
    Game game(player,village);
    game.Play();
    return 0;
}
