#include <iostream>
#include <limits>
using namespace std;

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
    return a / b;
}

int main() {
    int choice;
    double a, b;

    while (true) {
        cout << "\n===== BASIC CALCULATOR =====\n";
        cout << "1. Add\n";
        cout << "2. Subtract\n";
        cout << "3. Multiply\n";
        cout << "4. Divide\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";

        if (!(cin >> choice)) {
            cout << "Invalid input! Please enter a number.\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }

        if (choice == 5) {
            cout << "Thank you for using the calculator!\n";
            break;
        }

        if (choice < 1 || choice > 5) {
            cout << "Invalid menu choice! Choose 1 to 5.\n";
            continue;
        }

        cout << "Enter two numbers: ";
        if (!(cin >> a >> b)) {
            cout << "Invalid number input! Please try again.\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }

        switch (choice) {
            case 1:
                cout << "Result = " << add(a, b) << '\n';
                break;
            case 2:
                cout << "Result = " << subtract(a, b) << '\n';
                break;
            case 3:
                cout << "Result = " << multiply(a, b) << '\n';
                break;
            case 4:
                if (b == 0) {
                    cout << "Error: Division by zero is not allowed.\n";
                } else {
                    cout << "Result = " << divide(a, b) << '\n';
                }
                break;
        }
    }

    return 0;
}
