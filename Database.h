#pragma once
// ============================================================================
// КЛАСС Database (SINGLETON - ХРАНИЛИЩЕ ДАННЫХ)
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

#include "Employee.h"
#include "Order.h"
#include "DeliveryAddress.h"
#include "ProductCategory.h"
#include "Product.h"
#include "Customer.h"
/*
Класс Database реализует паттерн Singleton.
Обеспечивает единую точку доступа ко всем данным приложения.
Хранит коллекции объектов в оперативной памяти.
*/
class Database {
public:
    // Singleton: получение единственного экземпляра
    static Database& getInstance();

    // Запрет копирования и присваивания
    Database(const Database&) = delete;
    Database& operator=(const Database&) = delete;

    // Инициализация тестовыми данными
    void initializeSampleData();

    // Генерация уникальных ID
    int getNextCustomerId();
    int getNextProductId();
    int getNextOrderId();
    int getNextCategoryId();
    int getNextAddressId();
    int getNextEmployeeId();

    // Добавление объектов
    void addCustomer(const Customer& customer);
    void addProduct(const Product& product);
    void addCategory(const ProductCategory& category);
    void addOrder(const Order& order);
    void addAddress(const DeliveryAddress& address);
    void addEmployee(const Employee& employee);

    // Поиск по ID
    Customer* findCustomerById(int id);
    Product* findProductById(int id);
    ProductCategory* findCategoryById(int id);
    Order* findOrderById(int id);
    DeliveryAddress* findAddressById(int id);
    Employee* findEmployeeById(int id);

    // Поиск по другим критериям
    std::vector<Customer*> findCustomersByName(const std::string& name);
    std::vector<Product*> findProductsByName(const std::string& name);
    std::vector<Product*> findProductsByCategory(int categoryId);
    std::vector<Order*> findOrdersByCustomer(int customerId);
    std::vector<DeliveryAddress*> findAddressesByCustomer(int customerId);

    // Получение всех объектов
    const std::vector<Customer>& getAllCustomers() const;
    const std::vector<Product>& getAllProducts() const;
    const std::vector<ProductCategory>& getAllCategories() const;
    const std::vector<Order>& getAllOrders() const;
    const std::vector<DeliveryAddress>& getAllAddresses() const;
    const std::vector<Employee>& getAllEmployees() const;

    // Бизнес-операции
    bool updateProductStock(int productId, int quantityChange);
    bool updateOrderStatus(int orderId, OrderStatus newStatus);

    // Статистика
    int getCustomerCount() const;
    int getProductCount() const;
    int getOrderCount() const;
    int getCategoryCount() const;
    int getAddressCount() const;
    int getEmployeeCount() const;

private:
    // Приватный конструктор (часть Singleton)
    Database();

    // Коллекции для хранения объектов
    std::vector<Customer> customers;
    std::vector<Product> products;
    std::vector<ProductCategory> categories;
    std::vector<Order> orders;
    std::vector<DeliveryAddress> addresses;
    std::vector<Employee> employees;

    // Счетчики для генерации ID
    int nextCustomerId;
    int nextProductId;
    int nextOrderId;
    int nextCategoryId;
    int nextAddressId;
    int nextEmployeeId;
};