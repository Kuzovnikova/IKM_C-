#pragma once
// ============================================================================
// КЛАСС ProductCategory (КАТЕГОРИЯ ТОВАРА)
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
Класс ProductCategory представляет категорию товаров.
Соответствует таблице product_categories в базе данных.
Используется для группировки товаров по типам.
*/
class ProductCategory {
public:
    // Конструктор
    ProductCategory(int id, const std::string& name, const std::string& description);

    // Геттеры
    int getId() const;
    std::string getName() const;
    std::string getDescription() const;

    // Сеттеры
    void setName(const std::string& name);
    void setDescription(const std::string& description);

    // Отображение информации
    void display() const;

private:
    int categoryId;          // Уникальный ID категории
    std::string name;        // Название категории
    std::string description; // Описание категории
};