#include <string>
#include "Hostel.h"


using namespace std;


Hostel::Hostel(string &name) : Building(name) {}


void Hostel::Cure(Hero *warrior) {
    warrior->UseGold(20);
    warrior->Cure(warrior->HP()->Max());
}
