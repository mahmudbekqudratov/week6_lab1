//
// Created by Asus ROG on 30.09.2025.
//
#include <iostream>
using namespace std;

void max(int a, int b, int c) {
    if (a > b && a > c) {
        cout << a;
    }
    else if (b > a && b > c) {
        cout << b;
    }
    else if (c > a && c > b) {
        cout << c;
    }
    else {
        cout << "Error!";
    }

}

void min(int a, int b, int c) {
    if (a < b && a < c) {
        cout << a;
    }
    else if (a < b && b < c) {
        cout << b;
    }
    else if (c < a && c < b) {
        cout << c;
    }
    else {
        cout << "Error!";
    }

}

int main() {
    int a,b,c;
    cout << "a = "; cin >> a;
    cout << "b = "; cin >> b;
    cout << "c = "; cin >> c;

    cout << "Maximum: " ;
    max(a, b, c);
    cout << endl;
    cout << "Minimum: ";
    min(a, b, c);

    return 0;
}