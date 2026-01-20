#pragma once
// ============================================================================
// КЛАСС DeliveryAddress (АДРЕС ДОСТАВКИ)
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
Класс DeliveryAddress представляет адрес доставки клиента.
Клиент может иметь несколько адресов доставки.
*/
class DeliveryAddress {
public:
    DeliveryAddress(int id, int customerId, const std::string& city,
        const std::string& street, const std::string& building,
        const std::string& apartment = "", bool isPrimary = false);

    // Геттеры
    int getId() const;
    int getCustomerId() const;
    std::string getCity() const;
    std::string getStreet() const;
    std::string getBuilding() const;
    std::string getApartment() const;
    bool isPrimary() const;
    std::string getFullAddress() const;  // Полный адрес в строке

    // Сеттеры
    void setCity(const std::string& city);
    void setStreet(const std::string& street);
    void setBuilding(const std::string& building);
    void setApartment(const std::string& apartment);
    void setPrimary(bool primary);

    // Отображение
    void display() const;

private:
    int addressId;      // Уникальный ID адреса
    int customerId;     // ID клиента-владельца
    std::string city;   // Город
    std::string street; // Улица
    std::string building; // Дом
    std::string apartment; // Квартира (может быть пустой)
    bool primary;       // Основной адрес
};

