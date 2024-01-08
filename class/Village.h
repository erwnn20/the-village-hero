//
// Created by Erwann on 07/01/2024.
//

#ifndef THE_VILLAGE_HERO_VILLAGE_H
#define THE_VILLAGE_HERO_VILLAGE_H
#include <vector>
#include "building/Hostel.h"
#include "building/Merchant.h"
#include "building/Mine.h"
#include "building/SecretMerchant.h"


class Village {
public:
    Village();


    Hostel* m_hostel;
    Merchant* m_armorMerchant;
    SecretMerchant* m_weaponMerchant;
    vector<Mine*> m_mines;
    string m_name;

};


#endif //THE_VILLAGE_HERO_VILLAGE_H
