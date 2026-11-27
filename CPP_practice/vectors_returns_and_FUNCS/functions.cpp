#include <iostream>
using namespace std;
// Interactive calculator: reads two numbers and an operator from the user
void calculator() {
    int num1, num2;
    char op;

    cout << "Enter expression like 5 + 10: ";
    if (!(cin >> num1 >> op >> num2)) {
        cout << "Invalid expression\n";
        return;
    }

    const long long left = num1;
    if (op == '+') {
        cout << left + num2 << "\n";
    } else if (op == '-') {
        cout << left - num2 << "\n";
    } else if (op == '*') {
        cout << left * num2 << "\n";
    } else if (op == '/') {
        if (num2 == 0) {
            cout << "Cannot divide by zero" << "\n";
        } else {
            cout << left / num2 << "\n";
        }
    } else {
        cout << "Invalid operation" << "\n";
    }
}
int main () {
    calculator();
    return 0;
}