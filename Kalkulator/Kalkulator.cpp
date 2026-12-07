#include <iostream>

using namespace std;

int main() {
    double a, b;
    char op;

    cout << "Enter first number: ";
    cin >> a;

    cout << "Enter operation (+, -, *, /): ";
    cin >> op;

    cout << "Enter second number: ";
    cin >> b;

    switch (op) {
    case '+': cout << a << " + " << b << " = " << a + b << endl; break;
    case '-': cout << a << " - " << b << " = " << a - b << endl; break;
    case '*': cout << a << " * " << b << " = " << a * b << endl; break;
    case '/':
        if (b != 0) cout << a << " / " << b << " = " << a / b << endl;
        else cout << "Error: division by zero" << endl;
        break;
    default: cout << "Error: unknown operation" << endl;
    }

    return 0;
}