//
// Created by Asus ROG on 30.09.2025.
//
#include <iostream>
using namespace std;

void factorial (int n, int &fac) {

    fac = 1;
    for (int i = 1; i <= n; i++) {
        fac = fac * i;
    }
    cout << "Factorial = " << fac << endl;
}

int main() {


    int n,fac;
    cout << "Enter a number: "; cin >> n;

    if (n==0) {
        cout << 1;
    }
    else {
        factorial (n,fac);
    }
    return 0;
}