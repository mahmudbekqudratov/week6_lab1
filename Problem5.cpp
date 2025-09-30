//
// Created by Asus ROG on 30.09.2025.
//
#include <iostream>
using namespace std;

void swap (int a, int b) {
    int temp = a;
    a = b;
    b = temp;

    cout << a << " " << b << endl;
}

int main() {

    int a,b;
    cout << "a = "; cin >> a;
    cout << "b = "; cin >> b;
    swap (a, b);

    return 0;
}