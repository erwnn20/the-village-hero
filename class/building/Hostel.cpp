#include "Hostel.h"
#include "../../functions.h"


Hostel::Hostel() : Building() {
    m_name = choiceName("../../files/Hostel.txt");
}


void Hostel::Cure(Hero *warrior) {
    warrior->UseGold(20);
    warrior->Cure(warrior->HP()->Max());
}

