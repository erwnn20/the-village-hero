//
// Created by Erwann on 14/12/2023.
//

#include "Weapon.h"

using namespace std;

Weapon::Weapon(int rarity, int durability, int closeAttack, int rangeAttack, int magicAttack) : Item(rarity){
    m_closeAttack = closeAttack;
    m_rangeAttack = rangeAttack;
    m_magicAttack = magicAttack;

    m_durability->SetMax(durability);
    *m_durability << m_durability->Max();

}

Weapon* DefaultWeapon(int rarity) {
    return new Weapon(0);
};

void Weapon::Display(int wide) {
    cout.width(0); cout << get_typename(*this) << " " << GetName();
    cout.width(0); (m_broken) ? cout << " (broken)" << endl : cout << endl;
    cout.width(wide); cout << left << "Rarity" << left << m_rarity << endl ;
    cout.width(wide); cout << left << "Durability" << left << m_durability->DisplayStr() << endl ;
    cout.width(wide); cout << left << "Close Attack" << left << m_closeAttack << endl ;
    cout.width(wide); cout << left << "Range Attack" << left << m_rangeAttack << endl ;
    cout.width(wide); cout << left << "Magic Attack" << left << m_magicAttack << endl ;
}

template <typename T> std::string Weapon::get_typename(T& object){
    return abi::__cxa_demangle(typeid(object).name(), nullptr, nullptr, nullptr);
}
