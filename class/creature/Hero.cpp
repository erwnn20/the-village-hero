//
// Created by Erwann on 03/01/2024.
//

#include "Hero.h"

Hero::Hero() {
    m_hp->SetMax(100);
    *m_hp << m_hp->Max();


    m_xp = 0;
    m_level = 0;
    m_gold = 0;

    cout << "What's your hero's name ?" << endl;
    cin >> m_name;

}

void Hero::Attack(Creature * creature) {
    cout << "What type of attack do you want to make ?" << endl
         << "1 : hand-to-hand  (" << m_closeAttack->Current() << " + " << m_hand->GetCloseAttack() << ")" << endl
         << "2 : ranged attack  (" << m_rangeAttack->Current() << " + " << m_hand->GetRangeAttack() << ")"  << endl
         << "3 : magic attack  (" << m_magicAttack->Current() << " + " << m_hand->GetMagicAttack() << ")"  << endl;
    int damages = 0;
    bool validInput = false;
    string input;
    do {
        getline(cin, input);
        try {
            stoi(input);
            switch (stoi(input)) {
                case 1:
                    damages += m_closeAttack->Current();
                    damages += m_hand->GetCloseAttack();
                    validInput = true;
                    break;
                case 2:
                    damages += m_rangeAttack->Current();
                    damages += m_hand->GetRangeAttack();
                    validInput = true;
                    break;
                case 3:
                    damages += m_magicAttack->Current();
                    damages += m_hand->GetMagicAttack();
                    validInput = true;
                    break;
                default:
                    cout << "Please enter a number between 1-3" << endl;
                    break;
            }
        } catch (std::invalid_argument&e) {
            cout << "Invalid input: " << input << endl
                 << "Please enter a number between 1-3" << endl;
        }
    } while (!validInput);

    damages -= creature->Protect();
    damages = (damages <= 0) ? 0 : damages;

    *creature < damages; //creature take damages
    cout << "You have inflicted " << damages << "damages on " << creature->Name() << endl << endl;

}

void Hero::DisplayPlayer() {
    int wide = 15;

    // player
    cout.width(0); cout << m_name << " (" << get_typename(*this)<< ")" << endl;
    cout.width(0); cout << "Level " << m_level << " (" << m_xp << "/" << 1000 << ")" << endl;
    cout.width(wide); cout << left << "Health point" << left << m_hp->DisplayStr() << endl ;
    cout.width(wide); cout << left << "Gold" << left << 50 << endl ;
    cout << endl;
    //stats
    cout.width(0); cout << left << "Stats :" << endl ;
    cout.width(wide); cout << left << "Agility" << left << m_agility->DisplayStr() << endl ;
    cout.width(wide); cout << left << "Close Attack" << left << m_closeAttack->DisplayStr() << endl ;
    cout.width(wide); cout << left << "Range Attack" << left << m_rangeAttack->DisplayStr() << endl ;
    cout.width(wide); cout << left << "Magic Attack" << left << m_magicAttack->DisplayStr() << endl ;
    cout.width(wide); cout << left << "Defense" << left << m_defense->DisplayStr() << endl ;
    cout << endl;
    //armor
    cout.width(wide); cout << left << "Armor :" << endl ;
    for(auto & armorElement : m_armor) {
        armorElement.second->Display(wide);
    }
    cout << endl;
    //hand
    cout << "Hand :" << endl;
    m_hand->Display(wide);
    cout << endl;
    //inventory
    cout << "Inventory :" << endl;
    for(auto & weapon : m_inventory) {
        weapon->Display(wide);
        cout << endl;
    }

}

void Hero::CheckLevel(){
    m_level += m_xp /1000;
    m_xp %= 1000;
}

void Hero::Cure(int hp) {
    m_hp += hp;
}

void Hero::ChangeWeapon() {
    if (m_inventory.empty()){
        cout << "Your inventory is empty !";
        return;
    }

    int wide = 15;
    //hand
    cout << "Hand :" << endl;
    m_hand->Display(wide);
    cout << endl;
    //inventory
    cout << "Inventory :" << endl;
    int i = 1;
    for (auto &weapon: m_inventory) {
        cout << i << " :" << endl;
        weapon->Display(wide);
        i++;
        cout << endl;
    }
    cout << endl;

    cout << "What weapon do you want to take ? (0 to not change)" << endl;
    string input;
    getline(cin, input);

    bool validInput = false;
    do {
        getline(cin, input);
        if (input.empty() || input == "0") {
            cout << "Weapon hasn't changed" << endl;

        } else {
            try {
                i = stoi(input);

                if (1 <= i && i <= m_inventory.size()) {
                    m_inventory.push_back(m_hand);
                    m_hand = m_inventory[i-1];
                    cout << "Weapon changed !" << endl << "New Weapon : " << m_hand->GetName();
                    validInput = true;
                } else {
                    cout << "Please enter a number between 1-" << m_inventory.size() << endl;
                }

            } catch (std::invalid_argument&e) {
                cout << "Invalid input: " << input << endl
                     << "Please enter a number between 1-" << m_inventory.size() << endl;
                validInput = false;
            }
            cout << validInput << endl;
        }
    } while (!validInput);
}