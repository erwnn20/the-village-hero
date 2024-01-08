//
// Created by Erwann on 07/01/2024.
//

#ifndef THE_VILLAGE_HERO_FUNCTIONS_H
#define THE_VILLAGE_HERO_FUNCTIONS_H

#include <iostream>
#include <chrono>
#include <thread>
#include <string>


using namespace std;


void clearConsole();
void displayWithTime(const string& text);
void wait(int milliseconds);

string choiceName(const string& name);


#endif //THE_VILLAGE_HERO_FUNCTIONS_H
