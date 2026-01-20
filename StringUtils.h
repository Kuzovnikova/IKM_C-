#pragma once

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
// ============================================================================
// КЛАСС StringUtils (УТИЛИТЫ ДЛЯ СТРОК)
// ============================================================================

class StringUtils {
public:
    static std::string toLowerCase(const std::string& str);
    static std::string trim(const std::string& str);
    static bool containsOnlyLetters(const std::string& str);
    static bool containsOnlyDigits(const std::string& str);
};