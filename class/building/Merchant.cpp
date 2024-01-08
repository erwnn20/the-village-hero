#include "Merchant.h"
#include "../../functions.h"
#include "../item/armors/Boots.h"
#include "../item/armors/Chestplate.h"
#include "../item/armors/Helmet.h"
#include "../item/armors/Pants.h"
#include "../item/armors/Shield.h"


Merchant::Merchant() : Building() {
    m_name = choiceName("Merchant.txt");

    int nbrItem = 5;
    while (nbrItem > 0) {
        m_forSell.push_back(GenerateWeapon());
        nbrItem--;
    }
}

void Merchant::Display() {
    cout << "For Sale :" << endl;
    int i = 1;
    for (auto &item: m_forSell) {
        cout << i << " :" << endl;
        item.second->Display(15);
        cout << "Price : " << item.first<< " gold" << endl;
        i++;
        cout << endl;
    }
}

pair<int,Armor*> Merchant::GenerateWeapon() {
    Armor* armor;
    int rarity = rand()%15 +1;
    switch (rand()%5){
        case 0:
            armor = new Boots("",rarity);
            break;
        case 1:
            armor = new Chestplate("",rarity);
            break;
        case 2:
            armor = new Helmet("",rarity);
            break;
        case 3:
            armor = new Pants("",rarity);
            break;
        case 4:
            armor = new Shield("",rarity);
            break;
    }
    return {rarity * 10, armor};
}

void Merchant::setInventory(Hero *warrior, Armor *armor) {
    warrior->AddArmor(armor);
}

void Merchant::Sell(Hero *warrior) {
    Display();
    cout << endl;
    cout << "Which armour would you like to buy ? (0 to abort)" << endl;

    string input;
    getline(cin, input);

    bool validInput = false;
    do {
        getline(cin, input);
        if (input.empty() || input == "0") {
            cout << "Sale cancelled" << endl;
            validInput = true;

        } else {
            try {
                int i = stoi(input);

                if (1 <= i && (unsigned) i <= m_forSell.size()) {
                    if (warrior->UseGold(m_forSell[i-1].first)){
                        setInventory(warrior,m_forSell[i-1].second);
                        cout << m_forSell[i-1].second->GetName() << "purchased and added to armor !" << endl;
                        m_forSell.erase(m_forSell.begin()+i-1);
                        m_forSell.push_back(GenerateWeapon());
                        validInput = true;
                    }
                } else {
                    cout << "Please enter a number between 1-" << m_forSell.size() << endl;
                }

            } catch (std::invalid_argument&e) {
                cout << "Invalid input: " << input << endl
                     << "Please enter a number between 1-" << m_forSell.size() << endl;
                validInput = false;
            }
            cout << validInput << endl;
        }
    } while (!validInput);

}
