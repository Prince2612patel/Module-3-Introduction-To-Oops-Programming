// 1. Class for a Simple Calculator 
//Write a C++ program that defines a class Calculator with functions for addition, 
//subtraction, multiplication, and division. Create objects to use these functions. 
// Objective: Introduce basic class structure. 

#include <iostream>
using namespace std;

// Calculator class definition
class Calculator {
public:
    // Addition
    void add(int a, int b) {
        cout << "Result: " << (a + b) << endl;
    }

    // Subtraction
    void subtract(int a, int b) {
        cout << "Result: " << (a - b) << endl;
    }

    // Multiplication
    void multiply(int a, int b) {
        cout << "Result: " << (a * b) << endl;
    }

    // Division
    void divide(int a, int b) {
        if (b == 0) {
            cout << "Error: Division by zero is not allowed." << endl;
        } else {
            cout << "Result: " << (a / b) << endl;
        }
    }
};

int main() {
    Calculator calc; // Create object

    int num1, num2;
    char operation;

    // Input
    cout << "Enter first number: ";
    cin >> num1;
    cout << "Enter operator (+, -, *, /): ";
    cin >> operation;
    cout << "Enter second number: ";
    cin >> num2;

    // Choose operation
    switch (operation) {
        case '+':
            calc.add(num1, num2);
            break;
        case '-':
            calc.subtract(num1, num2);
            break;
        case '*':
            calc.multiply(num1, num2);
            break;
        case '/':
            calc.divide(num1, num2);
            break;
        default:
            cout << "Invalid operator!" << endl;
    }

    return 0;
}

