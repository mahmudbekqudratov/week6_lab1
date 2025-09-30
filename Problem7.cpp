//
// Created by Asus ROG on 30.09.2025.
//
#include <iostream>
using namespace std;

int gcd(int num1, int num2) {
    while (num2 != 0) {
        int temp = num2;
        num2 = num1 % num2;
        num1 = temp;
    }
    return num1;
}

int main() {
    int a, b;

    cout << "a = "; cin >> a;
    cout << "b = "; cin >> b;

    cout << "GCD is: " << gcd(a, b) << endl;
    return 0;
}