#pragma once
// ============================================================================
// КЛАСС Customer (КЛИЕНТ)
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
Класс Customer представляет клиента интернет-магазина.
Соответствует таблице customers в базе данных.
*/
class Customer {
public:
    // Конструктор: инициализирует все поля клиента
    Customer(int id, const std::string& lastName, const std::string& firstName,
        const std::string& patronymic, const std::string& email,
        const std::string& phone);

    // Геттеры (получение значений) - const методы не изменяют объект
    int getId() const;                    // Получить ID клиента
    std::string getLastName() const;      // Получить фамилию
    std::string getFirstName() const;     // Получить имя
    std::string getPatronymic() const;    // Получить отчество
    std::string getFullName() const;      // Получить полное ФИО
    std::string getEmail() const;         // Получить email
    std::string getPhone() const;         // Получить телефон

    // Сеттеры (установка значений)
    void setEmail(const std::string& email);  // Изменить email
    void setPhone(const std::string& phone);  // Изменить телефон

    // Метод отображения информации о клиенте
    void display() const;

private:
    // Приватные поля - инкапсуляция данных
    int customerId;         // Уникальный идентификатор клиента
    std::string lastName;   // Фамилия
    std::string firstName;  // Имя
    std::string patronymic; // Отчество (может быть пустым)
    std::string email;      // Электронная почта
    std::string phone;      // Номер телефона
};