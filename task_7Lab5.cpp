#include <iostream>
using namespace std;
int generateID() {
    static int id = 1000;
    id++;
    return id;
}
int main() {
    for (int i = 0; i < 5; i++) {
        cout << "ID is: " << generateID() << endl;
    }
    return 0;
}//
// Created by Baba Jani on 4/1/2026.
//