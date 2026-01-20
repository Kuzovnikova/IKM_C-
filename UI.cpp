#include "UI.h"

// ----------------------------------------------------------------------------
// РЕАЛИЗАЦИЯ UI
// ----------------------------------------------------------------------------

// Отображение заголовка
void UI::showHeader(const std::string& title) {
    setlocale(LC_ALL, "Russian");
    std::cout << "\n";
    showSeparator();
    std::cout << "  " << title << "\n";
    showSeparator();
}

// Разделитель
void UI::showSeparator() {
    setlocale(LC_ALL, "Russian");
    std::cout << std::string(50, '=') << "\n";
}

// Простое сообщение
void UI::showMessage(const std::string& message) {
    setlocale(LC_ALL, "Russian");
    std::cout << "> " << message << "\n";
}

// Сообщение об ошибке
void UI::showError(const std::string& error) {
    setlocale(LC_ALL, "Russian");
    std::cout << "[ERROR] " << error << "\n";
}

// Сообщение об успехе
void UI::showSuccess(const std::string& message) {
    setlocale(LC_ALL, "Russian");
    std::cout << "[SUCCESS] " << message << "\n";
}

// Главное меню
void UI::showMainMenu() {
    setlocale(LC_ALL, "Russian");
    showHeader("ONLINE STORE - MAIN MENU");
    std::cout << " 1. Customers\n";
    std::cout << " 2. Products\n";
    std::cout << " 3. Orders\n";
    std::cout << " 4. Reports\n";
    std::cout << " 5. Upload test data\n";
    std::cout << " 0. Exit\n";
    showSeparator();
    std::cout << "Selection: ";
}

// Меню клиентов
void UI::showCustomerMenu() {
    setlocale(LC_ALL, "Russian");
    showHeader("CUSTOMER MANAGEMENT");
    std::cout << " 1. Show all customers\n";
    std::cout << " 2. Add a customer\n";
    std::cout << " 3. Find a customer by ID\n";
    std::cout << " 4. Find a customer by name\n";
    std::cout << " 0. Back\n";
    showSeparator();
    std::cout << "Selection: ";
}

// Меню товаров
void UI::showProductMenu() {
    setlocale(LC_ALL, "Russian");
    showHeader("PRODUCT MANAGEMENT");
    std::cout << " 1. Show all products\n";
    std::cout << " 2. Add a product\n";
    std::cout << " 3. Find a product by ID\n";
    std::cout << " 4. Find a product by name\n";
    std::cout << " 5. Show categories\n";
    std::cout << " 6. Add a category\n";
    std::cout << " 0. Back\n";
    showSeparator();
    std::cout << "Selection: ";
}

// Меню заказов
void UI::showOrderMenu() {
    setlocale(LC_ALL, "Russian");
    showHeader("ORDER MANAGEMENT");
    std::cout << " 1. Show all orders\n";
    std::cout << " 2. Create a new order\n";
    std::cout << " 3. Find an order by ID\n";
    std::cout << " 4. Change the order status\n";
    std::cout << " 0. Back\n";
    showSeparator();
    std::cout << "Selection: ";
}

// Меню отчетов
void UI::showReportMenu() {
    setlocale(LC_ALL, "Russian");
    showHeader("REPORTS");
    std::cout << " 1. Store Statistics\n";
    std::cout << " 2. Low Stock Items\n";
    std::cout << " 3. Category Sales\n";
    std::cout << " 0. Back\n";
    showSeparator();
    std::cout << "Select: ";
}