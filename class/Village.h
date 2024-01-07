//
// Created by Erwann on 07/01/2024.
//

#ifndef THE_VILLAGE_HERO_VILLAGE_H
#define THE_VILLAGE_HERO_VILLAGE_H
#include <vector>
#include "Building.h"


class Village {
public:
    Village(int difficulty);

private:
    int m_difficulty;
    vector<Building*> m_buildings;


};


#endif //THE_VILLAGE_HERO_VILLAGE_H
