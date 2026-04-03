#include <iostream>
using namespace std;
void printType(int x) {
    cout << "Integer type: " << x << endl;
}
void printType(double x) {
    cout << "Double type: " << x << endl;
}
void printType(char x) {
    cout << "Character type: " << x << endl;
}
void printType(string x) {
    cout << "String type: " << x << endl;
}
int main() {
    printType(10);
    printType(3.14);
    printType('A');
    printType("Hello coding");
    return 0;
}//
// Created by Baba Jani on 4/1/2026.
//