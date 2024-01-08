#ifndef BUILDING_H
#define BUILDING_H

#include <string>


class Building {
protected:
    std::string m_name;

public:
    Building();
    ~Building() = default;

    std::string getName() const;
};

#endif // BUILDING_H
