#include<iostream>
using namespace  std;
int square(int);
int main() {
    int x = 5;
    square(x);
    cout<<"Square is: "<<square(x);
    return 0;
}
int square(int n) {
    return n * n;
}//
// Created by Baba Jani on 4/1/2026.
//