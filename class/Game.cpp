//
// Created by Erwann on 07/01/2024.
//

#include "Game.h"
#include "creature/hero/Archer.h"
#include "creature/hero/Assassin.h"
#include "creature/hero/Magician.h"
#include "creature/hero/Warrior.h"
#include "creature/hero/Villager.h"
#include "../functions.h"


Game::Game() {
    
    string input;
    bool validInput = false;
    int i;
    do {
        clearConsole();
        displayWithTime("Which class do you want to play this game ?\n1: Archer\n2: Assassin\n3: Magician\n4: Warrior\n5: Villager");
        cout << endl;
        getline(cin, input);
        try {
            i = stoi(input);

            switch (i) {
                case 1:
                    m_player = new Archer;
                    cout << "test" << endl;

                    validInput = true;
                    break;
                case 2:
                    m_player = new Assassin();
                    validInput = true;
                    break;
                case 3:
                    m_player = new Magician();
                    validInput = true;
                    break;
                case 4:
                    m_player = new Warrior();
                    validInput = true;
                    break;
                case 5:
                    m_player = new Villager();
                    validInput = true;
                    break;
                default:
                    displayWithTime("Please enter a number between 1-5");
                    break;
            }

        } catch (std::invalid_argument&e) {
            cout << "Invalid input: " << input << endl
                 << "Please enter a number between 1-5" << endl;
            validInput = false;
        }
    } while (!validInput);

    m_village = new Village();
}

void Game::Play() {
    displayWithTime("Welcome " + m_player->Name() + " in the village " + m_village->m_name + " !\n");
    displayWithTime(
            "Your objective in this adventure is to defeat all the mines and free the village from the monsters.\n");
    displayWithTime("To do this, you'll have access to a number of buildings, such as the hostel " +
                    m_village->m_hostel->getName() +
                    " to heal you, the various merchants to prepare you for battle, and the famous mines for fighting.\n\n");
    displayWithTime("Good luck !");
    wait(4000);

    short game = 0;
    while (true){
        clearConsole();
        switch (village()) {
            case 1:
                hostel();
                break;
            case 2:
                armor();
                break;
            case 3:
                weapon();
                break;
            case 4:
                game = mine();
                break;
            case 5:
                m_player->DisplayPlayer();
                changeWeapon();
                break;
        }
        wait(5000);
        if (game != 0) {
            break;
        }
    }

    switch (game) {
        case -1: // player lose
            displayWithTime("Too bad, you'll have to try again !");
            break;
        case 1: //player win
            displayWithTime("Great game!\nYou've killed all the monsters and freed the village.\nCongratulations");
            break;
        default:
            cout << "there was a problem" << endl;
            break;
    }
    cout << endl << endl;
    displayWithTime("thanks for playing");
    wait(2000);
    clearConsole();
    wait(2000);
}

int Game::village() {
    string input;
    int choice;
    do {
        displayWithTime("What do you want to do ?\n");
        displayWithTime("1: To the hostel\n2: To the armors merchant\n3: To the weapons merchant\n4: venture into the mine\n\n5: See player stats\n");
        cout << endl;
        getline(cin, input);
        try {
            choice = stoi(input);

            if (1 <= choice && choice <= 5) {
                return choice;
            } else {
                cout << "Please enter a number between 1-5" << endl;
            }

        } catch (std::invalid_argument &e) {
            cout << "Invalid input: " << input << endl
                 << "Please enter a number between 1-5" << endl;
        }
    } while (true);
}

void Game::hostel() {
    string input;
    int choice;
    displayWithTime("Welcome to the hostel \"" + m_village->m_hostel->getName() + "\" !\n\n");
    do {
        displayWithTime("What do you want to do ?\n");
        displayWithTime("1: Rest and Heal\n2: Go back to the village\n");
        cout << endl;
        getline(cin, input);
        try {
            choice = stoi(input);

            if (choice == 1) {
                Hostel::Cure(m_player);
                displayWithTime("You rest well...\nYour health points are now at their maximum\n");
                return;
            } else if (choice == 2) {
                displayWithTime("You return to the village.\n");
                return;
            } else {
                cout << "Please enter a number between 1-2" << endl;
            }

        } catch (std::invalid_argument &e) {
            cout << "Invalid input: " << input << endl
                 << "Please enter a number between 1-2" << endl;
        }
    } while (true);
}

void Game::armor() {
    string input;
    int choice;
    displayWithTime("Welcome to the Armor merchant \"" + m_village->m_armorMerchant->getName() + "\" !\n\n");
    do {
        displayWithTime("What do you want to do ?\n");
        displayWithTime("1: Buy equipment\n2: Go back to the village\n\nYou have " + to_string(m_player->Gold()) + "gold");
        cout << endl;
        getline(cin, input);
        try {
            choice = stoi(input);

            if (choice == 1) {
                m_village->m_armorMerchant->Sell(m_player);
                displayWithTime("Thank you for your purchase !\n");
            } else if (choice == 2) {
                displayWithTime("You return to the village.\n");
                return;
            } else {
                cout << "Please enter a number between 1-2" << endl;
            }

        } catch (std::invalid_argument &e) {
            cout << "Invalid input: " << input << endl
                 << "Please enter a number between 1-2" << endl;
        }
        cout << endl;
    } while (true);
}

void Game::weapon() {
    string input;
    int choice;
    displayWithTime("Welcome to the Armor merchant \"" + m_village->m_weaponMerchant->getName() + "\" !\n\n");
    do {
        displayWithTime("What do you want to do ?\n");
        displayWithTime("1: Buy weapon\n2: Go back to the village\n\nYou have " + to_string(m_player->Gold()) + "gold");
        cout << endl;
        getline(cin, input);
        try {
            choice = stoi(input);

            if (choice == 1) {
                m_village->m_weaponMerchant->Sell(m_player);
                displayWithTime("Thank you for your purchase !\n");
            } else if (choice == 2) {
                displayWithTime("You return to the village.\n");
                return;
            } else {
                cout << "Please enter a number between 1-2" << endl;
            }

        } catch (std::invalid_argument &e) {
            cout << "Invalid input: " << input << endl
                 << "Please enter a number between 1-2" << endl;
        }
        cout << endl;
    } while (true);
}

short Game::mine() {
    Mine* mine;
    int i = CheckMine();
    if (i == m_village->m_mines.size()){
        return 1;
    }

    mine = m_village->m_mines[i];

    if (!mine->Fight(m_player)){
        return -1;
    }

    return (short) ((CheckMine() >= m_village->m_mines.size()) ? 1 : 0);
}

int Game::CheckMine() {
    int i = 0;
    for(; i < m_village->m_mines.size(); i++){
        if (!m_village->m_mines[i]->Defeated()){
            break;
        }
    }
    return i;
}

void Game::changeWeapon() {
    string input;
    clearConsole();
    while (true) {
        displayWithTime("Want to change the weapons you use ? [y/N]\n");
        getline(cin, input);
        if (input == "yes" || input == "YES" || input == "y" || input == "Y") {
            m_player->ChangeWeapon();
            return;
        } else if (input == "no" || input == "NO" || input == "n" || input == "N" || input.empty()) {
            return;
        } else {
            cout << "Incorrect input" << endl;
        }
        cout << endl;
    }
}
