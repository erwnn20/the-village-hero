//
// Created by Erwann on 07/01/2024.
//

#include "Village.h"
#include "../functions.h"

Village::Village() {
    m_name = choiceName("Village.txt");

    m_hostel = new Hostel();
    m_armorMerchant = new Merchant();
    m_weaponMerchant = new SecretMerchant();

    m_mines = {};
    Mine *mine;
    int i = 1;
    while (i <= 5){
        mine = new Mine(i);
        m_mines.push_back(mine);
        i++;
    }
}

Village::~Village() {
    delete m_hostel;
    delete m_armorMerchant;
    delete m_weaponMerchant;
    while (!m_mines.empty()){
        m_mines.erase(m_mines.begin());
    }
}
