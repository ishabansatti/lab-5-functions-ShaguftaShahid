#include <iostream>
#include <cmath>
using namespace std;
int calculate(int, int, char);
double calculate(double, double, char);
double power(double, int);
void total_calc();
void show_total();
void total_calc() {
    static int count = 0;
    count++;
}
void show_total() {
    static int count = 0;
    cout << "Total calculations performed: " << count << endl;
}
int calculate(int a, int b, char op) {
    total_calc();
    switch(op) {
        case '+': return a + b;
        case '-': return a - b;
        case '*': return a * b;
        case '/':
            if(b == 0) {
                cout << "Error: Division by zero\n";
                return 0;
            }
            return a / b;
    }
    return 0;
}
double calculate(double a, double b, char op) {
    total_calc();
    switch(op) {
        case '+': return a + b;
        case '-': return a - b;
        case '*': return a * b;
        case '/':
            if(b == 0) {
                cout << "Error: Division by zero\n";
                return 0;
            }
            return a / b;
    }
    return 0;
}
double power(double base, int exp) {
    if(exp == 0)
        return 1;
    return base * power(base, exp - 1);
}
int main() {
    auto absDiff = [](double x, double y) {
        cout << "Absolute difference: " << abs(x - y) << endl;
    };
    cout << "10 + 5 = " << calculate(10, 5, '+') << endl;
    cout << "10.5 - 3.2 = " << calculate(10.5, 3.2, '-') << endl;
    cout << "2 ^ 8 = " << power(2, 8) << endl;
    absDiff(10, 5);
    cout << "1 + 22 = " << calculate(1, 22, '+') << endl;
    cout << "3.5 - 3.9 = " << calculate(3.5, 3.9, '-') << endl;
    cout << "3 ^ 5 = " << power(3, 5) << endl;
    absDiff(8, 4);
    show_total();
    return 0;
}//
// Created by Baba Jani on 4/3/2026.
//