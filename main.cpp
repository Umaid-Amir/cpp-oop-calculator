#include <iostream>
using namespace std;

class Calculator {
public:

    double add(double a, double b) {
        return a + b;
    }

    double subtract(double a, double b) {
        return a - b;
    }

    double multiply(double a, double b) {
        return a * b;
    }

    double divide(double a, double b) {
        if (b == 0) {
            cout << "Error: Cannot divide by zero." << endl;
            return 0;
        }

        return a / b;
    }
};

int main() {

    Calculator calculator;

    int choice;
    double num1, num2;
    char again;

    do {

        cout << "\n=============================\n";
        cout << "       OOP CALCULATOR\n";
        cout << "=============================\n";
        cout << "1. Addition\n";
        cout << "2. Subtraction\n";
        cout << "3. Multiplication\n";
        cout << "4. Division\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 5) {
            cout << "Goodbye!" << endl;
            break;
        }

        if (choice < 1 || choice > 5) {
            cout << "Invalid choice!" << endl;
            continue;
        }

        cout << "Enter first number: ";
        cin >> num1;

        cout << "Enter second number: ";
        cin >> num2;

        switch (choice) {

        case 1:
            cout << "Result: "
                 << calculator.add(num1, num2) << endl;
            break;

        case 2:
            cout << "Result: "
                 << calculator.subtract(num1, num2) << endl;
            break;

        case 3:
            cout << "Result: "
                 << calculator.multiply(num1, num2) << endl;
            break;

        case 4:
            if (num2 != 0) {
                cout << "Result: "
                     << calculator.divide(num1, num2) << endl;
            } else {
                calculator.divide(num1, num2);
            }
            break;
        }

        cout << "\nDo you want to perform another calculation? (y/n): ";
        cin >> again;

    } while (again == 'y' || again == 'Y');

    return 0;
}