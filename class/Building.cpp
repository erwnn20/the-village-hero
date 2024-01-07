#include "Building.h"

using namespace std;


Building::Building(string &name) : m_name(name) {}


string Building::getName() const {
    return m_name;
}
