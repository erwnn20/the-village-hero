//
// Created by Erwann on 07/01/2024.
//

#include "Village.h"
#include "../functions.h"

Village::Village() {
    choiceName("Village.txt");

    m_hostel = new Hostel();
    m_armorMerchant = new Merchant();
    m_weaponMerchant = new SecretMerchant();

    m_mines.push_back(new Mine(1));
    m_mines.push_back(new Mine(2));
    m_mines.push_back(new Mine(3));
    m_mines.push_back(new Mine(4));
    m_mines.push_back(new Mine(5));
}

Village::~Village() {
    delete m_hostel;
    delete m_armorMerchant;
    delete m_weaponMerchant;
    while (!m_mines.empty()){
        m_mines.erase(m_mines.begin());
    }
}
