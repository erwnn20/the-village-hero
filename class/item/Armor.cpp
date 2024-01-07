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
    string name;
    Armor *pObj;

    if (rarity != 0) {
        pObj = new Helmet((string &) "", rarity);
        name = pObj->get_typename(pObj);
        defaultArmor[name] = pObj;

        pObj = new Chestplate((string &) "", rarity);
        name = pObj->get_typename(pObj);
        defaultArmor[name] = pObj;

        pObj = new Pants((string &) "", rarity);
        name = pObj->get_typename(pObj);
        defaultArmor[name] = pObj;

        pObj = new Boots((string &) "", rarity);
        name = pObj->get_typename(pObj);
        defaultArmor[name] = pObj;

        pObj = new Shield((string &) "", rarity);
        name = pObj->get_typename(pObj);
        defaultArmor[name] = pObj;
    }

    return defaultArmor;
}

map<string,Armor*> DefaultArmorMonster(int difficulty) {
    map<string,Armor*> defaultArmor;
    string name;
    Armor* pObj;

    if ((rand()%5) < difficulty) {
        pObj = new Helmet((string &) "", rand() % 5 + 1);
        name = pObj->get_typename(pObj);
        defaultArmor[name] = pObj;
    }

    if ((rand()%5) < difficulty) {
        pObj = new Chestplate((string &) "", rand() % 5 + 1);
        name = pObj->get_typename(pObj);
        defaultArmor[name] = pObj;
    }

    if ((rand()%5) < difficulty) {
        pObj = new Pants((string &) "", rand() % 5 + 1);
        name = pObj->get_typename(pObj);
        defaultArmor[name] = pObj;
    }

    if ((rand()%5) < difficulty) {
        pObj = new Boots((string &) "", rand() % 5 + 1);
        name = pObj->get_typename(pObj);
        defaultArmor[name] = pObj;
    }

    return defaultArmor;
}

void Armor::Display(int wide) {
    cout.width(0); cout << get_typename(*this) << " " << GetName();
    cout.width(0); (GetBroken()) ? cout << " (broken)" << endl : cout << endl;
    cout.width(wide); cout << left << "Rarity" << left << GetRarity() << endl ;
    cout.width(wide); cout << left << "Durability" << left << GetDurability()->DisplayStr() << endl ;
    cout.width(wide); cout << left << "Defense" << left << GetDefense() << endl ;
}