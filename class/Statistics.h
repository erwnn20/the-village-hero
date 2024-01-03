//
// Created by Erwann on 02/01/2024.
//

#ifndef THE_VILLAGE_HERO_STATISTICS_H
#define THE_VILLAGE_HERO_STATISTICS_H


class Statistics {
public:
    Statistics(int current, int max) {
        this->current = current;
        this->max = max;
    }

    int current;
    int max;
};


#endif //THE_VILLAGE_HERO_STATISTICS_H
