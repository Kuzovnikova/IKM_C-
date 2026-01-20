#pragma once
// ============================================================================
// КЛАСС InputUtils (УТИЛИТЫ ДЛЯ ВВОДА)
// ============================================================================
#include <iostream>   // Основной ввод/вывод
#include <string>     // Строки
#include <vector>     // Векторы для хранения коллекций
#include <algorithm>  // Алгоритмы STL
#include <ctime>      // Работа с временем
#include <sstream>    // Строковые потоки
#include <iomanip>    // Форматирование
#include <limits>     // Пределы типов
#include <map>        // Ассоциативные массивы
#include <memory>     // Умные указатели (на будущее)

#include "StringUtils.h"
/*
Класс InputUtils содержит статические методы для безопасного ввода данных.
Обеспечивает валидацию всех пользовательских вводов.
*/
class InputUtils {
public:
    // Основные методы ввода
    static int getIntegerInput(const std::string& prompt, int min, int max);
    static double getDoubleInput(const std::string& prompt, double min, double max);
    static std::string getStringInput(const std::string& prompt, int minLength, int maxLength);
    static std::string getEmailInput(const std::string& prompt);
    static std::string getPhoneInput(const std::string& prompt);

    // Вспомогательные методы
    static void clearScreen();
    static void pause();

private:
    // Приватные методы проверки
    static bool isValidEmail(const std::string& email);
    static bool isValidPhone(const std::string& phone);
};