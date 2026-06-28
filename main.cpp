#include <iostream>
#include <limits>
#include <clocale>

void clearInput() {
    std::cin.clear();
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
}

int main() {
    std::setlocale(LC_ALL, "ru_RU.UTF-8");

    double num1{0.0};
    double num2{0.0};
    char operation{' '};

    std::cout << "=== Мой первый консольный калькулятор на C++ ===\n\n";

    std::cout << "Введите первое число: ";
    while (!(std::cin >> num1)) {
        std::cout << "Ошибка ввода! Введите корректное число: ";
        clearInput();
    }

    std::cout << "Введите операцию (+, -, *, /): ";
    std::cin >> operation;

    std::cout << "Введите второе число: ";
    while (!(std::cin >> num2)) {
        std::cout << "Ошибка ввода! Введите корректное число: ";
        clearInput();
    }

    std::cout << "\nРезультат: ";
    switch (operation) {
        case '+':
            std::cout << num1 << " + " << num2 << " = " << num1 + num2 << '\n';
            break;
        case '-':
            std::cout << num1 << " - " << num2 << " = " << num1 - num2 << '\n';
            break;
        case '*':
            std::cout << num1 << " * " << num2 << " = " << num1 * num2 << '\n';
            break;
        case '/':
            if (num2 == 0.0) {
                std::cout << "Ошибка! Деление на ноль невозможно.\n";
            } else {
                std::cout << num1 << " / " << num2 << " = " << num1 / num2 << '\n';
            }
            break;
        default:
            std::cout << "Неизвестная операция!\n";
            break;
    }
}
