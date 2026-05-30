#include <iostream>
int main() {

    char op;
    double num1, num2, result;
    std::cout << "============= CALCULATOR v0.1 =============\n";
    std::cout << "Enter operator (+ - * /): ";
    std::cin >> op;
    std::cout << "Enter #1: ";
    std::cin >> num1;
    std::cout << "Enter #2: ";
    std::cin >> num2;
    bool valid = true;
    switch(op) {
        case '+':
            result = num1 + num2;
            break;
        case '-':
            result = num1 - num2;
            break;
        case '*':
            result = num1 * num2;
            break;
        case '/':
            if (num2 == 0) {
                std::cout << "Error: Division by zero is undefined.\n";
                valid = false;
            } else {
                result = num1 / num2;
            }
            break;
        default:
            std::cout << "Error: Invalid operator.\n";
            valid = false;
            break;
    }
    if (valid) {
        std::cout << "Result: " << result << '\n';
    }
    std::cout << "===========================================\n";
    return 0;
}