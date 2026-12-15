#include <iostream>
#include <iomanip>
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

double power(double base, int exponent) {
    double result = 1;

    for (int i = 0; i < exponent; i++) {
        result *= base;
    }

    return result;
}

int main() {
    double first, second, result;
    char choice;

    cout << "Enter two numbers: ";
    cin >> first >> second;

    cout << "\nArithmetic Operations\n";
    cout << "+  Addition\n";
    cout << "-  Subtraction\n";
    cout << "*  Multiplication\n";
    cout << "/  Division\n";
    cout << "p  Power (first number raised to the second)\n";
    cout << "Enter your choice: ";
    cin >> choice;

    switch (choice) {
        case '+':
            result = add(first, second);
            break;

        case '-':
            result = subtract(first, second);
            break;

        case '*':
            result = multiply(first, second);
            break;

        case '/':
            if (second == 0) {
                cout << "Error: Division by zero is not allowed.\n";
                return 1;
            }
            result = divide(first, second);
            break;

        case 'p':
        case 'P':
            if (second < 0 || second != static_cast<int>(second)) {
                cout << "Error: The exponent must be a non-negative whole number.\n";
                return 1;
            }
            result = power(first, static_cast<int>(second));
            break;

        default:
            cout << "Invalid choice.\n";
            return 1;
    }

    cout << fixed << setprecision(2);
    cout << "Result: " << result << '\n';

    return 0;
}