#pragma once
// ============================================================================
// КЛАСС UI (ПОЛЬЗОВАТЕЛЬСКИЙ ИНТЕРФЕЙС)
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
/*
Класс UI отвечает за отображение меню и сообщений.
Содержит только статические методы для отрисовки интерфейса.
*/
class UI {
public:
    // Методы отображения меню
    static void showMainMenu();
    static void showCustomerMenu();
    static void showProductMenu();
    static void showOrderMenu();
    static void showReportMenu();

    // Методы отображения элементов интерфейса
    static void showHeader(const std::string& title);
    static void showSeparator();
    static void showMessage(const std::string& message);
    static void showError(const std::string& error);
    static void showSuccess(const std::string& message);
};