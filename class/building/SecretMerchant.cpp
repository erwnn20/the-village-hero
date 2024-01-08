#include "SecretMerchant.h"
#include "../../functions.h"
#include "../item/weapons/Axe.h"
#include "../item/weapons/Bow.h"
#include "../item/weapons/Dagger.h"
#include "../item/weapons/Mace.h"
#include "../item/weapons/MagicWand.h"
#include "../item/weapons/Sword.h"

using namespace std;

SecretMerchant::SecretMerchant() : Building() {
    m_name = choiceName("SecretMerchant.txt");

    int nbrItem = 5;
    while (nbrItem > 0) {
        m_forSell.push_back(GenerateWeapon());
        nbrItem--;
    }
}



void SecretMerchant::Display() {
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

pair<int,Weapon*> SecretMerchant::GenerateWeapon() {
    Weapon* weapon;
    int rarity = rand()%15 +1;
    switch (rand()%6){
        case 0:
            weapon = new Axe("",rarity);
            break;
        case 1:
            weapon = new Bow("",rarity);
            break;
        case 2:
            weapon = new Dagger("",rarity);
            break;
        case 3:
            weapon = new Mace("",rarity);
            break;
        case 4:
            weapon = new MagicWand("",rarity);
            break;
        case 5:
            weapon = new Sword("",rarity);
            break;
    }
    return {rarity * 10, weapon};
}

void SecretMerchant::setInventory(Hero *warrior, Weapon *weapon) {
    warrior->AddInventory(weapon);
}

void SecretMerchant::Sell(Hero *warrior) {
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
                        cout << m_forSell[i-1].second->GetName() << "purchased and added to inventory !" << endl;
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
