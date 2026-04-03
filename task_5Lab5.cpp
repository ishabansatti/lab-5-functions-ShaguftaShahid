#include <iostream>
using namespace std;
int main() {
    int x = 4, y = 7;
    auto calculate = [x, y]() {
        cout << "Sum = " << x + y << endl;
        cout << "Product = " << x * y << endl;
    };
    calculate();
    return 0;
}//
// Created by Baba Jani on 4/1/2026.
//