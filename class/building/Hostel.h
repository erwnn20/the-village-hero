#ifndef THE_VILLAGE_HERO_HOSTEL_H
#define THE_VILLAGE_HERO_HOSTEL_H

#include "../Building.h"
#include "../creature/Hero.h"


class Hostel : public Building {
public:
    Hostel();

    static void Cure(Hero *warrior);
};

#endif // THE_VILLAGE_HERO_HOSTEL_H
