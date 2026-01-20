#pragma once
// ============================================================================
// КЛАСС AppController (КОНТРОЛЛЕР ПРИЛОЖЕНИЯ)
// ============================================================================

/*
Класс AppController является "мозгом" приложения.
Управляет навигацией, вызывает соответствующие методы в ответ на действия пользователя.
Связывает UI с бизнес-логикой.
*/
class AppController {
public:
    static void run();  // Главный метод запуска приложения

private:
    // Обработчики меню
    static void handleMainMenu();
    static void handleCustomerMenu();
    static void handleProductMenu();
    static void handleOrderMenu();
    static void handleReportMenu();

    // Операции с клиентами
    static void addCustomer();
    static void findCustomerById();
    static void findCustomerByName();
    static void displayAllCustomers();

    // Операции с товарами
    static void addProduct();
    static void findProductById();
    static void findProductByName();
    static void addCategory();
    static void showAllCategories();
    static void displayAllProducts();

    // Операции с заказами
    static void createOrder();
    static void findOrderById();
    static void updateOrderStatus();
    static void displayAllOrders();

    // Отчеты
    static void showStoreStatistics();
    static void showLowStockProducts();
    static void showSalesByCategory();

    // Вспомогательные методы
    static void loadSampleData();
};