#include <iostream>
using namespace std;

int main() {
    double a,b;
    char operation;

    cout << "Enter any two number, like 5 + 3: ";
    cin >> a >> operation >>b;

    switch (operation) {
        case '+':
            cout << "Answer: " << a+b << endl;
            break;

        case '-':
            cout << "Answer: " << a-b << endl;
            break;

        case '*':
            cout << "Answer: " << a*b << endl;
            break;

        case '/':
            if (b == 0) {
                cout << "Cannot divide by zero." << endl;
            } else {
                cout << "Answer: " << a/b << endl;
            }
            break;

        default:
            cout << "That operation isn't supported. Use +, -, * or / " << endl;
    }

    return 0;
}
