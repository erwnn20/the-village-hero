#ifndef BUILDING_H
#define BUILDING_H

#include <iostream>
#include <string>

using namespace std;


class Building {
protected:
    string m_name;

public:
    Building(string &name);

    string getName() const;
};

#endif // BUILDING_H
