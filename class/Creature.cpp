//
// Created by Erwann on 02/01/2024.
//

#include "Creature.h"

using namespace std;

Creature::Creature() = default;

bool Creature::CheckAlive() {
    if (m_hp->Current() <= 0) {
        *m_hp << 0;
        return false;
    } else {
        return true;
    }
}

void Creature::operator<(int damages) {
    m_hp -= damages;
    if (!CheckAlive()) {
        cout << m_name << " died !" << endl;
    }
}

int Creature::Protect() {
    int protection = m_defense->Current();
    if (!m_armor.empty()) {
        for(auto & armorElement : m_armor) {
            if (!armorElement.second->GetBroken()) {
                protection += armorElement.second->GetDefense();
                armorElement.second->Damage(1);
            }
        }
    }
    return protection;
}

//template <typename T> char* Creature::get_typename(T& object){
//    return abi::__cxa_demangle(typeid(object).name(), nullptr, nullptr, nullptr);
//}