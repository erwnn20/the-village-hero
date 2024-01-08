//
// Created by Erwann on 07/01/2024.
//


#include <iostream>
#include <chrono>
#include <thread>
#include <vector>
#include <fstream>
#include "functions.h"


using namespace std;


void clearConsole()
{
    system("cls");
}


void displayWithTime(const string& text)
{
    int delayMilliseconds = 25;
    delayMilliseconds = 0; // supp
    for (char letter : text) {
        cout << letter << flush;
        this_thread::sleep_for(chrono::milliseconds(delayMilliseconds));
    }
}


void wait(int milliseconds)
{
    this_thread::sleep_for(chrono::milliseconds(milliseconds));
}

string choiceName(const string& name) {
    ifstream file("files/" + name);
    string line;
    vector<string> lines;

    if (file) {
        while (getline(file, line)) {
            lines.push_back(line);
        }
        file.close();

        if (!lines.empty()) {
            srand(static_cast<unsigned int>(time(nullptr)));
            int indice = rand() % lines.size();
            return lines[indice];
        } else {
            cerr << "Le fichier est vide." << endl;
        }
    } else {
        cerr << "Erreur lors de l'ouverture du fichier." << endl;
    }

    return "";
}