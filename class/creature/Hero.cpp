//
// Created by Erwann on 03/01/2024.
//

#include "Hero.h"
#include "../item/weapons/Bow.h"
#include "../item/weapons/Dagger.h"
#include "../item/weapons/MagicWand.h"
#include "../item/weapons/Sword.h"
#include "../../functions.h"

using namespace std;

Hero::Hero() : Creature() {
    m_hp->SetMax(100);
    *m_hp << m_hp->Max();

    m_xp = 0;
    m_level = 0;
    m_gold = 0;

    ChooseName();
    ChooseClass();
}

Hero::~Hero() {
    while (!m_inventory.empty()){
        m_inventory.erase(m_inventory.begin());
    }
}

void Hero::Attack(Creature * creature) {

    int damages = 0;
    bool validInput = false;
    string input;
    do {
        cout << "What type of attack do you want to make ?" << endl
             << "1 : hand-to-hand  (" << m_closeAttack->Current() << " + " << m_hand->GetCloseAttack() << ")" << endl
             << "2 : ranged attack  (" << m_rangeAttack->Current() << " + " << m_hand->GetRangeAttack() << ")"  << endl
             << "3 : magic attack  (" << m_magicAttack->Current() << " + " << m_hand->GetMagicAttack() << ")"  << endl;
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

void Hero::AddXp(int xp) {
    m_xp += xp;
    CheckLevel();
}

void Hero::CheckLevel(){
    int levelUp = m_xp /1000;
    m_xp %= 1000;
    LevelUp(levelUp);
}

void Hero::LevelUp(int level) {
    if (level > 0) {
        cout << "Level UP ! (+" << level << ")" << endl;
        m_level += level;
        int gold = 0;
        int statPoint = 0;
        while (level > 0) {
            gold += 10;
            statPoint += 10;
            level--;
        }
        cout << "You've been cured !" << endl;
        *m_hp << m_hp->Max();
        cout << "You have won " << gold << " gold" << endl;
        m_gold += gold;
        cout << "You have " << statPoint << " stats points to allocate" << endl;
        StatUp(statPoint);
    }
}

void Hero::StatUp(int statPoints) {
    string input;
    bool validInput;
    int nbr, wide = 15, point;
    Statistics* stat;


    while (statPoints > 0) {
        if (m_agility->Current() == m_agility->Max() && m_closeAttack->Current() == m_closeAttack->Max() && m_rangeAttack->Current() == m_rangeAttack->Max() && m_magicAttack->Current() == m_magicAttack->Max() && m_defense->Current() == m_defense->Max()) {
            cout << "All stats are already maxed out" << endl;
            statPoints = 0;
        } else {
            cout << statPoints << " points remaining" << endl;

            // select the stat
            validInput = false;
            do {
                cout.width(wide); cout << left << "1: Agility" << left << m_agility->DisplayStr() << endl;
                cout.width(wide); cout << left << "2: Close Attack" << left << m_closeAttack->DisplayStr() << endl;
                cout.width(wide); cout << left << "3: Range Attack" << left << m_rangeAttack->DisplayStr() << endl;
                cout.width(wide); cout << left << "4: Magic Attack" << left << m_magicAttack->DisplayStr() << endl;
                cout.width(wide); cout << left << "5: Defense" << left << m_defense->DisplayStr() << endl;
                cout << "Which stat you want to increase ?" << endl;
                getline(cin, input);
                try {
                    nbr = stoi(input);
                    switch (nbr) {
                        case 1:
                            stat = m_agility;
                            break;
                        case 2:
                            stat = m_closeAttack;
                            break;
                        case 3:
                            stat = m_rangeAttack;
                            break;
                        case 4:
                            stat = m_magicAttack;
                            break;
                        case 5:
                            stat = m_defense;
                            break;
                        default:
                            cout << "Please enter a number between 1-5" << endl;
                            break;
                    }
                    if (stat->Current() == stat->Max()) {
                        cout << "This stat is already at its maximum, please select another." << endl;
                    } else {
                        validInput = true;
                    }
                } catch (std::invalid_argument &e) {
                    cout << "Invalid input: " << input << endl
                         << "Please enter a number between 1-5" << endl;
                    validInput = false;
                }
            } while (!validInput);

            // nbr point
            validInput = false;
            do {
                cout << "How many points do you want to give this stat ?" << endl;
                getline(cin, input);
                try {
                    point = stoi(input);

                    if (point > statPoints || point < 0) {
                        cout << "Please enter a number between 1-" << statPoints << endl;
                    } else if (point > stat->Max() - stat->Current()) {
                        point = stat->Max() - stat->Current();
                    }

                } catch (std::invalid_argument &e) {
                    cout << "Invalid input: " << input << endl
                         << "Please enter a number between 1-" << statPoints << endl;
                    validInput = false;
                }
            } while (!validInput);
            statPoints -= point;
            *stat < point;
        }
    }
}

void Hero::Cure(int hp) {
    *m_hp < hp;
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

    string input;
    bool validInput = false;
    do {
        cout << "What weapon do you want to take ? (0 to abort)" << endl;
        getline(cin, input);
        if (input.empty() || input == "0") {
            cout << "Weapon hasn't changed" << endl;

        } else {
            try {
                i = stoi(input);

                if (1 <= i && i <= m_inventory.size()) {
                    m_inventory.push_back(m_hand);
                    m_hand = m_inventory[i-1];
                    cout << "Weapon changed !" << endl << "New Weapon : " << m_hand->GetName() << endl;
                    validInput = true;
                } else {
                    cout << "Please enter a number between 1-" << m_inventory.size() << endl;
                }

            } catch (std::invalid_argument&e) {
                cout << "Invalid input: " << input << endl
                     << "Please enter a number between 1-" << m_inventory.size() << endl;
                validInput = false;
            }

        }
    } while (!validInput);
}

bool Hero::UseGold(int price) {
    int gold = m_gold - price;
    if (gold < 0) {
        cout << "Not enough gold !  current : " << m_gold << ", needed : " << price << endl;
        return false;
    } else {
        m_gold = gold;
        return true;
    }
}

void Hero::AddInventory(Weapon *weapon) {
    m_inventory.push_back(weapon);
}

void Hero::AddArmor(Armor *armor) {
    m_armor[get_typename(armor)] = armor;
}

void Hero::AddGold(int gold) {
    m_gold += gold;

}

void Hero::Archer() {
    //agility
    m_agility->SetMax(75);
    *m_agility << 15;

    //closeAttack
    m_closeAttack->SetMax(20);
    *m_closeAttack << 0;
    

    //rangeAttack
    m_rangeAttack->SetMax(120);
    *m_rangeAttack << 20;

    //magicAttack
    m_magicAttack->SetMax(50);
    *m_magicAttack << 5;

    //defense
    m_defense->SetMax(60);
    *m_defense << 10;

    //armor
    m_armor = DefaultArmor();

    //hand
    m_hand = new Bow("Simple Wooden Bow", 1);
}

void Hero::Assassin() {
    //agility
    m_agility->SetMax(110);
    *m_agility << 15;

    //closeAttack
    m_closeAttack->SetMax(85);
    *m_closeAttack << 15;

    //rangeAttack
    m_rangeAttack->SetMax(70);
    *m_rangeAttack << 10;

    //magicAttack
    m_magicAttack->SetMax(20);
    *m_magicAttack << 0;

    //defense
    m_defense->SetMax(40);
    *m_defense << 20;

    //armor
    m_armor = DefaultArmor();

    //hand
    m_hand = new Dagger("Wooden Stake", 1);

}

void Hero::Magician() {
    //agility
    m_agility->SetMax(75);
    *m_agility << 10;

    //closeAttack
    m_closeAttack->SetMax(20);
    *m_closeAttack << 0;

    //rangeAttack
    m_rangeAttack->SetMax(65);
    *m_rangeAttack << 10;

    //magicAttack
    m_magicAttack->SetMax(120);
    *m_magicAttack << 20;

    //defense
    m_defense->SetMax(45);
    *m_defense << 10;

    //armor
    m_armor = DefaultArmor();

    //hand
    m_hand = new MagicWand("Simple Wooden Wand", 1);

}

void Hero::Villager() {
    // gold
    m_gold = 100;

    //agility
    m_agility->SetMax(65);
    *m_agility << 10;

    //closeAttack
    m_closeAttack->SetMax(65);
    *m_closeAttack << 10;

    //rangeAttack
    m_rangeAttack->SetMax(65);
    *m_rangeAttack << 10;

    //magicAttack
    m_magicAttack->SetMax(65);
    *m_magicAttack << 10;

    //defense
    m_defense->SetMax(65);
    *m_defense << 10;

    //armor
    m_armor = DefaultArmor();

    //hand
    m_hand = DefaultWeapon();

}

void Hero::Warrior() {
    //agility
    m_agility->SetMax(55);
    *m_agility << 10;

    //closeAttack
    m_closeAttack->SetMax(120);
    *m_closeAttack << 20;

    //rangeAttack
    m_rangeAttack->SetMax(35);
    *m_rangeAttack << 5;

    //magicAttack
    m_magicAttack->SetMax(20);
    *m_magicAttack << 0;

    //defense
    m_defense->SetMax(95);
    *m_defense << 15;

    //armor
    m_armor = DefaultArmor(1);

    //hand
    m_hand = new Sword("Wooden Sword", 1);

}

void Hero::ChooseClass() {
    string input;
    bool validInput;
    int i;
    do {
        validInput = false;
        clearConsole();
        displayWithTime("Which class do you want to play this game ?\n1: Archer\n2: Assassin\n3: Magician\n4: Warrior\n5: Villager\n");
        cout << endl;
        getline(cin, input);
        try {
            i = stoi(input);
            switch (i) {
                case 1:
                    Archer();
                    validInput = true;
                    break;
                case 2:
                    Assassin();
                    validInput = true;
                    break;
                case 3:
                    Magician();
                    validInput = true;
                    break;
                case 4:
                    Warrior();
                    validInput = true;
                    break;
                case 5:
                    Villager();
                    validInput = true;
                    break;
                default:
                    displayWithTime("Please enter a number between 1-5");
                    break;
            }

        } catch (std::invalid_argument&e) {
            cout << "Invalid input: " << input << endl
                 << "Please enter a number between 1-5" << endl;
        }
        wait(2000);
    } while (!validInput);

}

void Hero::ChooseName() {
    cout << "What's your hero's name ?" << endl;
    getline(cin, m_name);
}


template <typename T> std::string Hero::get_typename(T& object){
    return abi::__cxa_demangle(typeid(object).name(), nullptr, nullptr, nullptr);
}
