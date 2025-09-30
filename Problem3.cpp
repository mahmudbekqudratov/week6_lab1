//
// Created by Asus ROG on 30.09.2025.
//
#include <iostream>
using namespace std;

void fun (float r) {

    const float PI = 3.14;
    cout << "Circumference = " << 2 * r * PI << endl;
    cout << "Area = " << PI * r * r << endl;

}

int main() {

    float r;
    cout << "Enter radius: "; cin >> r;
    fun (r);

    return 0;
}