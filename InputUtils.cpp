#include "InputUtils.h"

// ----------------------------------------------------------------------------
// РЕАЛИЗАЦИЯ InputUtils
// ----------------------------------------------------------------------------

// Ввод целого числа с проверкой
int InputUtils::getIntegerInput(const std::string& prompt, int min, int max) {
    int value;
    while (true) {
        setlocale(LC_ALL, "Russian");
        std::cout << prompt;
        std::string input;
        std::getline(std::cin, input);  // Читаем всю строку
        std::stringstream ss(input);    // Преобразуем в поток

        // Проверяем, что в потоке число и больше ничего нет
        if (ss >> value && ss.eof()) {
            if (value >= min && value <= max) {
                return value;  // Корректное значение
            }
        }
        // Сообщение об ошибке
        std::cout << "Error: enter an integer from " << min << " to " << max << "\n";
    }
}

// Ввод дробного числа
double InputUtils::getDoubleInput(const std::string& prompt, double min, double max) {
    double value;
    while (true) {
        std::cout << prompt;
        std::string input;
        std::getline(std::cin, input);
        std::stringstream ss(input);

        if (ss >> value && ss.eof()) {
            if (value >= min && value <= max) {
                return value;
            }
        }
        std::cout << "Error: enter a number between " << min << " and " << max << "\n";
    }
}

// Ввод строки с проверкой длины
std::string InputUtils::getStringInput(const std::string& prompt, int minLength, int maxLength) {
    std::string value;
    while (true) {
        std::cout << prompt;
        std::getline(std::cin, value);
        // Убираем пробелы в начале и конце
        value = StringUtils::trim(value);

        if (value.length() >= minLength && value.length() <= maxLength) {
            return value;
        }
        std::cout << "Error: the length must be between " << minLength << " and " << maxLength << " characters\n";
    }
}

// Ввод email с валидацией
std::string InputUtils::getEmailInput(const std::string& prompt) {
    std::string email;
    while (true) {
        email = getStringInput(prompt, 5, 255);
        if (isValidEmail(email)) {
            return email;
        }
        std::cout << "Error: Invalid email address\n";
    }
}

// Ввод телефона с валидацией
std::string InputUtils::getPhoneInput(const std::string& prompt) {
    std::string phone;
    while (true) {
        phone = getStringInput(prompt, 10, 20);
        if (isValidPhone(phone)) {
            return phone;
        }
        std::cout << "Error: Invalid phone number\n";
    }
}

// Проверка email (упрощенная)
bool InputUtils::isValidEmail(const std::string& email) {
    size_t at = email.find('@');
    if (at == std::string::npos || at == 0 || at == email.length() - 1) {
        return false;
    }

    size_t dot = email.find('.', at);
    if (dot == std::string::npos || dot == at + 1 || dot == email.length() - 1) {
        return false;
    }

    return true;
}

// Проверка телефона
bool InputUtils::isValidPhone(const std::string& phone) {
    if (phone.empty()) return false;

    // Разрешаем только цифры и некоторые символы
    for (char c : phone) {
        if (!isdigit(c) && c != '+' && c != '-' && c != '(' && c != ')' && c != ' ') {
            return false;
        }
    }

    // Считаем количество цифр
    int digitCount = 0;
    for (char c : phone) {
        if (isdigit(c)) digitCount++;
    }

    return digitCount >= 10;  // Минимум 10 цифр
}

// Очистка экрана
void InputUtils::clearScreen() {
    std::cout << "\033[2J\033[1;1H";  // ANSI escape codes
}

// Пауза
void InputUtils::pause() {
    std::cout << "\nPress Enter to continue...";
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
}