#include "Mine.h"
#include "../../functions.h"
#include "../creature/monsters/Gobelin.h"
#include "../creature/monsters/Orc.h"
#include "../creature/monsters/Spider.h"
#include "../creature/monsters/Troll.h"
#include "../creature/monsters/Wolf.h"
#include "../creature/monsters/Wizard.h"


Mine::Mine(int difficulty) : Building() {
    m_name = choiceName("Mine.txt");

    m_difficulty = difficulty;

    m_monsters = {};
    for (int i =0 ; i < difficulty; i++) {
        m_monsters.push_back(GenMonster());
    }
    m_gold = difficulty * 10;

    m_defeated = false;
}

Monster *Mine::GenMonster() {
    Monster* monster;

    int difficulty = rand()%4+1;
    switch (int n = rand()%6) {
        case 0:
            monster = new Gobelin(difficulty);
            break;
        case 1:
            monster = new Orc(difficulty);
            break;
        case 2:
            monster = new Spider(difficulty);
            break;
        case 3:
            monster = new Troll(difficulty);
            break;
        case 4:
            monster = new Wizard(difficulty);
            break;
        case 5:
            monster = new Wolf(difficulty);
            break;
    }
    return monster;
}

bool Mine::Fight(Hero *warrior) {
    while (true) {
        //player attack
        string input;
        bool validInput = false;
        Monster* creature;
        do {
            int i = 1;
            for (auto &monster : m_monsters){
                cout << i << ": " << monster->Name() << " (" << get_typename(monster) << ")" << endl;
                i++;
            }
            cout << "Which monster do you want to attack ?" << endl;
            getline(cin, input);
            try {
                i = stoi(input);

                if (1 <= i && i <= m_monsters.size()) {
                    creature = m_monsters[i-1];
                    if (creature->CheckAlive()) {
                        validInput = true;
                    } else {
                        cout << "This monster is already dead" << endl;
                    }
                } else {
                    cout << "Please enter a number between 1-" << m_monsters.size() << endl;
                }

            } catch (std::invalid_argument&e) {
                cout << "Invalid input: " << input << endl
                     << "Please enter a number between 1-" << m_monsters.size() << endl;
                validInput = false;
            }

        } while (!validInput);
        warrior->Attack(creature);
        if (!creature->CheckAlive()) {
            int xp = creature->GetDifficulty()*20;
            warrior->AddXp(xp);
        }

        //monsters attack
        for (auto &monster : m_monsters){
            monster->Attack(warrior);
            if (!warrior->CheckAlive()) {
                cout << "Game Over !" << endl;
                return false;
            }
        }
        cout << "monster dead : " << MonsterDead() << "/" << m_monsters.size() << endl;
        cout << "player : " << warrior->CheckAlive() << endl;

        if (MonsterDead() == m_monsters.size()){
            cout << "Congratulations, you've beaten the mine!" << endl;
            warrior->AddGold(m_gold);
            m_defeated = true;
            return true;
        }
    }
}

int Mine::MonsterDead() {
    int nbrDead =0;
    for (auto &monster : m_monsters){
        if (!monster->CheckAlive()) {
            nbrDead ++;
        }
    }
    return nbrDead;
}

template <typename T> std::string Mine::get_typename(T& object){
    return abi::__cxa_demangle(typeid(object).name(), nullptr, nullptr, nullptr);
}
