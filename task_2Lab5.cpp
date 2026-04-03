#include<iostream>
using namespace std;
void swap(int &a , int &b) {
    int temp = a;
    a = b;
    b = temp;
}
int main() {
    int x , y;
    cout<<"Enter x and y: "<<endl;
    cin>>x>>y;
    cout<<"Before Swapping: "<<x <<" and "<<y<<endl;
    swap(x , y);
    cout<<"After Swapping: "<<x<<" and "<<y<<endl;
    return 0;
}//
// Created by Baba Jani on 4/1/2026.
//