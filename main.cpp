#include <iostream>
#include <ctime>
#include "class/Game.h"

using namespace std;

int main()
{
    srand((unsigned)time(NULL));
    Game game;
    game.Play();
    return 0;
}
