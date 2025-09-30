//
// Created by Asus ROG on 30.09.2025.
//
#include <iostream>
using namespace std;
void sum(int a, int b){
    cout << a + b;
}
void subtract(int a, int b){
    cout << a - b;
}
void product(int a, int b){
    cout << a*b;
}
void division(int a, int b){
    cout << a/b;
}

int main() {

    int a, b;
    char answer;
    cout << "a = "; cin >> a;
    cout << "b = "; cin >> b;

    cout << "what operation do you want to do ?" << endl << "Write +, -, * or / ";
    cin >> answer;

    switch (answer) {
        case '+':
            sum(a, b);
            break;
        case '-':
            subtract(a, b);
            break;
        case '*':
            product(a, b);
            break;
        case '/':
            division(a, b);
            break;
        default:
            cout << "Invalid Input." << endl;
    }

    return 0;

}