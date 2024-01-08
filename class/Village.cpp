//
// Created by Erwann on 07/01/2024.
//

#include "Village.h"
#include "building/Hostel.h"
#include "building/Merchant.h"
#include "building/Mine.h"
#include "building/SecretMerchant.h"
#include "../functions.h"



Village::Village() {
    choiceName("../files/Village.txt");

    m_hostel = new Hostel();
    m_armorMerchant = new Merchant();
    m_weaponMerchant = new SecretMerchant();

    m_mines.push_back(new Mine(1));
    m_mines.push_back(new Mine(2));
    m_mines.push_back(new Mine(3));
    m_mines.push_back(new Mine(4));
    m_mines.push_back(new Mine(5));
}
