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


map<string,Armor*> DefaultArmor(int rarity) {
    map<string,Armor*> defaultArmor;

    string name = "helmet";
    Armor* pObj = new Helmet((string &) "",rarity);
    defaultArmor[name] = pObj;

    name = "chestplate";
    pObj = new Chestplate((string &) "", rarity);
    defaultArmor[name] = pObj;

    name = "pants";
    pObj = new Pants((string &) "", rarity);
    defaultArmor[name] = pObj;

    name = "boots";
    pObj = new Boots((string &) "", rarity);
    defaultArmor[name] = pObj;

    name = "shield";
    pObj = new Shield((string &) "", rarity);
    defaultArmor[name] = pObj;

    return defaultArmor;
}

map<string,Armor*> DefaultArmorMonster(int difficulty) {
    map<string,Armor*> defaultArmor;
    string name;
    Armor* pObj;

    if ((rand()%5) < difficulty) {
        name = "helmet";
        pObj = new Helmet((string &) "", rand() % 5 + 1);
        defaultArmor[name] = pObj;
    }

    if ((rand()%5) < difficulty) {
        name = "chestplate";
        pObj = new Chestplate((string &) "", rand() % 5 + 1);
        defaultArmor[name] = pObj;
    }

    if ((rand()%5) < difficulty) {
        name = "pants";
        pObj = new Pants((string &) "", rand() % 5 + 1);
        defaultArmor[name] = pObj;
    }

    if ((rand()%5) < difficulty) {
        name = "boots";
        pObj = new Boots((string &) "", rand() % 5 + 1);
        defaultArmor[name] = pObj;
    }

    return defaultArmor;
}