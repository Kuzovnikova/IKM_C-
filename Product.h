#pragma once
// ============================================================================
// КЛАСС Product (ТОВАР)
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
Класс Product представляет товар в магазине.
Содержит информацию о товаре, его цене и количестве на складе.
Имеет методы для управления остатками.
*/
class Product {
public:
    // Конструктор с параметрами по умолчанию
    Product(int id, const std::string& name, const std::string& description,
        int categoryId, double price, int stockQuantity,
        const std::string& imageUrl = "");

    // Геттеры
    int getId() const;
    std::string getName() const;
    std::string getDescription() const;
    int getCategoryId() const;
    double getPrice() const;
    int getStockQuantity() const;
    std::string getImageUrl() const;

    // Сеттеры
    void setName(const std::string& name);
    void setDescription(const std::string& description);
    void setCategoryId(int categoryId);
    void setPrice(double price);
    void setStockQuantity(int quantity);
    void setImageUrl(const std::string& url);

    // Бизнес-методы для работы с остатками
    bool reduceStock(int quantity);  // Уменьшить остаток
    bool increaseStock(int quantity); // Увеличить остаток

    // Отображение информации
    void display() const;

private:
    int productId;          // Уникальный ID товара
    std::string name;       // Название товара
    std::string description; // Описание товара
    int categoryId;         // ID категории (внешний ключ)
    double price;           // Цена товара
    int stockQuantity;      // Количество на складе
    std::string imageUrl;   // Ссылка на изображение (опционально)
};