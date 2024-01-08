//
// Created by Erwann on 02/01/2024.
//

#ifndef THE_VILLAGE_HERO_STATISTICS_H
#define THE_VILLAGE_HERO_STATISTICS_H

#include <string>

class Statistics {
public:
    explicit Statistics(int current = 0, int max = 0);
    ~Statistics() = default;

    void SetMax(int nbr);
    int Max() const;

    void operator < (int add);
    void operator << (int set);
    int Current() const;

    std::string DisplayStr() const;

private:
    int current;
    int max;
};


#endif //THE_VILLAGE_HERO_STATISTICS_H
