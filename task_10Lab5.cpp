#include <iostream>
using namespace std;
int power(int base, int exp) {
    if (exp == 0) return 1;
    return base * power(base, exp - 1);
}
int main() {
    cout << "power(3, 5) = " << power(3, 5) << endl;
    cout << "power(5, 8) = " << power(5, 8) << endl;
    return 0;
}//
// Created by Baba Jani on 4/1/2026.
//