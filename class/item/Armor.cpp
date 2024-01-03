//
// Created by Erwann on 14/12/2023.
//

#include "Armor.h"
#include "Armors/Boots.h"
#include "Armors/Chestplate.h"
#include "Armors/Helmet.h"
#include "Armors/Pants.h"
#include "Armors/Shield.h"

Armor::Armor(int rarity, int durability, int defense) : Item(rarity) {
    m_defense = defense;

    m_durability->SetMax(durability);
    *m_durability << m_durability->Max();
}


map<string,Armor*> DefaultArmor() {
    map<string,Armor*> defaultArmor;

    string name = "helmet";
    Armor* pObj = new Helmet((string &) "", 0, 0, 0);
    defaultArmor[name] = pObj;

    name = "chestplate";
    pObj = new Chestplate((string &) "", 0, 0, 0);
    defaultArmor[name] = pObj;

    name = "pants";
    pObj = new Pants((string &) "", 0, 0, 0);
    defaultArmor[name] = pObj;

    name = "boots";
    pObj = new Boots((string &) "", 0, 0, 0,0);
    defaultArmor[name] = pObj;

    name = "shield";
    pObj = new Shield((string &) "", 0, 0, 0);
    defaultArmor[name] = pObj;

    return defaultArmor;
}