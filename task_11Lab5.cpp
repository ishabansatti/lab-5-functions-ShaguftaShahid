#include <iostream>
using namespace std;
int area(int side) {
    return side * side;
}
int area(int length, int width) {
    return length * width;
}
double area(double radius) {
    return 3.14159 * radius * radius;
}
int main() {
    cout << "Square area: " << area(3) << endl;
    cout << "Rectangle area: " << area(6, 4) << endl;
    cout << "Circle area: " << area(3.3) << endl;
    return 0;
}//
// Created by Baba Jani on 4/1/2026.
//