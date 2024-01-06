#include <windows.h>
#include <iostream>
#include <chrono>
#include <thread>

#include "functions.h"

using namespace std;


void clearConsole()
{
    system("cls");
}

void displayWithTime(const string& text)
{
    int delayMilliseconds = 25;
    for (char letter : text) {
        cout << letter << flush;
        this_thread::sleep_for(chrono::milliseconds(delayMilliseconds));
    }
}

void wait(int milliseconds)
{
    this_thread::sleep_for(chrono::milliseconds(milliseconds));
}
