#include <iostream>
using namespace std;
int main() {
    int counter = 0;
    auto increment = [&counter]() {
        counter++;
        cout << "Counter = " << counter << endl;
    };
    increment();
    increment();
    increment();
    return 0;
}//
// Created by Baba Jani on 4/1/2026.
//