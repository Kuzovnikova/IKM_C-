#pragma once
// ============================================================================
// КЛАСС Employee (СОТРУДНИК)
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
Класс Employee представляет сотрудника магазина.
Может использоваться для отслеживания, кто изменил статус заказа.
*/
class Employee {
public:
    Employee(int id, const std::string& lastName, const std::string& firstName,
        const std::string& patronymic, const std::string& position);

    // Геттеры
    int getId() const;
    std::string getLastName() const;
    std::string getFirstName() const;
    std::string getPatronymic() const;
    std::string getFullName() const;
    std::string getPosition() const;

    // Сеттеры
    void setLastName(const std::string& lastName);
    void setFirstName(const std::string& firstName);
    void setPatronymic(const std::string& patronymic);
    void setPosition(const std::string& position);

    // Отображение
    void display() const;

private:
    int employeeId;         // Уникальный ID сотрудника
    std::string lastName;   // Фамилия
    std::string firstName;  // Имя
    std::string patronymic; // Отчество
    std::string position;   // Должность
};