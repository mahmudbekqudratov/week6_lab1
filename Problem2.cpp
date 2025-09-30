//
// Created by Asus ROG on 30.09.2025.
//

#include <iostream>
using namespace std;

float acceleration (float v1, float v2, float t) {
    cout << "Acceleration : " << (v2-v1)/t << endl;
    return 0;
}

int main() {

    float v1, v2, t;

    cout << "v1 = "; cin >> v1;
    cout << "v2 = "; cin >> v2;
    cout << "t = "; cin >> t;

    acceleration (v1, v2, t);
}
