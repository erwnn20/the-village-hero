//
// Created by Erwann on 03/01/2024.
//

#include "Statistics.h"
#include <string>

Statistics::Statistics(int current, int max) {
    this->current = current;
    this->max = max;
}

void Statistics::SetMax(int nbr) {
    max = nbr;
}

int Statistics::Max() const {
    return max;
}

void Statistics::operator<(int add) {
    current += add;
    if (current > max) {
        current = max;
    }
}

void Statistics::operator<<(int set) {
    current = set;
    if (current > max) {
        current = max;
    }
}

int Statistics::Current() const {
    return current;
}

std::string Statistics::DisplayStr(){
    return std::to_string(current) + "/" + std::to_string(max);
}