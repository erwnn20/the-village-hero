#include "Hostel.h"
#include "../../functions.h"


Hostel::Hostel() : Building() {
    m_name = choiceName("Hostel.txt");
}


void Hostel::Cure(Hero *warrior) {
    if(warrior->UseGold(20)){
        warrior->Cure(warrior->HP()->Max());
        displayWithTime("You rest well...\nYour health points are now at their maximum\n");
    }
}

