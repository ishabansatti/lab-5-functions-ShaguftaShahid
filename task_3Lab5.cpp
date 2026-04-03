#include <iostream>
using namespace std;
int multiply(int &a, int &b)
{
    return a * b;
}
int main()
{
    int x, y;
    cout << "Enter two integers: ";
    cin >> x >> y;
    int result = multiply(x, y);
    cout << "Product is: " << result << endl;
    return 0;
}//
// Created by Baba Jani on 4/1/2026.
//