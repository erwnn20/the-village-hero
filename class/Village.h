//
// Created by Erwann on 07/01/2024.
//

#ifndef THE_VILLAGE_HERO_VILLAGE_H
#define THE_VILLAGE_HERO_VILLAGE_H

#include <vector>
#include <string>
#include "building/Hostel.h"
#include "building/Merchant.h"
#include "building/SecretMerchant.h"
#include "building/Mine.h"


class Village {
public:
    Village();
    ~Village();

    Hostel* m_hostel;
    Merchant* m_armorMerchant;
    SecretMerchant* m_weaponMerchant;
    std::vector<Mine*> m_mines;
    std::string m_name;

};


#endif //THE_VILLAGE_HERO_VILLAGE_H
