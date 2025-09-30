//
// Created by Asus ROG on 30.09.2025.
//
#include <iostream>
using namespace std;
const float PI = 3.14;

void fun (float r) {

    cout << "Circumference = " << 2 * r * PI << endl;
    cout << "Area = " << PI * r * r << endl;

}

void fun (int a, int b) {
    cout << "Perimeter = " << (a + b)*2 << endl;
    cout << "Area = " << a*b << endl;
}

int main() {

    float r; int a,b;
    cout << "Enter radius: "; cin >> r;
    cout << "Enter a = "; cin >> a;
    cout << "Enter b = "; cin >> b;
    fun (r);
    fun (a,b);

    return 0;
}