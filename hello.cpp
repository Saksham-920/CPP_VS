#include <iostream>
#include <limits>

int main() {
    double firstNumber;
    char operation;
    double secondNumber;

    std::cout << "Enter first number: ";
    if (!(std::cin >> firstNumber)) {
        std::cerr << "Invalid input.\n";
        return 1;
    }

    std::cout << "Enter an operation (+, -, *, /): ";
    std::cin >> operation;

    std::cout << "Enter second number: ";
    if (!(std::cin >> secondNumber)) {
        std::cerr << "Invalid input.\n";
        return 1;
    }

    switch (operation) {
        case '+':
            std::cout << "Result: " << firstNumber + secondNumber << '\n';
            break;
        case '-':
            std::cout << "Result: " << firstNumber - secondNumber << '\n';
            break;
        case '*':
            std::cout << "Result: " << firstNumber * secondNumber << '\n';
            break;
        case '/':
            if (secondNumber == 0) {
                std::cerr << "Error: Division by zero is not allowed.\n";
                return 1;
            }
            std::cout << "Result: " << firstNumber / secondNumber << '\n';
            break;
        default:
            std::cerr << "Invalid operation.\n";
            return 1;
    }

    return 0;
}