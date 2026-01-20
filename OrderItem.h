#pragma once
// ============================================================================
// КЛАСС OrderItem (ПОЗИЦИЯ ЗАКАЗА)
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
Класс OrderItem представляет одну позицию в заказе.
Связывает заказ с товаром и хранит количество и цену на момент покупки.
Это ассоциативный класс для связи many-to-many между Order и Product.
*/
class OrderItem {
public:
    OrderItem(int productId, int quantity, double unitPrice);

    // Геттеры
    int getProductId() const;
    int getQuantity() const;
    double getUnitPrice() const;
    double getTotalPrice() const;  // Вычисляемое поле: количество * цена

    // Сеттеры
    void setQuantity(int quantity);
    void setUnitPrice(double price);

    // Отображение информации
    void display() const;

private:
    int productId;   // ID товара (внешний ключ)
    int quantity;    // Количество товара в позиции
    double unitPrice; // Цена за единицу на момент покупки
};