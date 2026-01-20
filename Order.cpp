// ----------------------------------------------------------------------------
// РЕАЛИЗАЦИЯ КЛАССА Order
// ----------------------------------------------------------------------------
#define _CRT_SECURE_NO_WARNINGS
#include "Order.h"

// Конструктор: инициализирует поля и устанавливает текущее время
Order::Order(int id, int customerId, int deliveryAddressId, const std::string& notes)
    : orderId(id), customerId(customerId), deliveryAddressId(deliveryAddressId),
    status(OrderStatus::CREATED), notes(notes) {
    orderDate = std::time(nullptr);  // Текущее время
}

// Геттеры
int Order::getId() const { return orderId; }
int Order::getCustomerId() const { return customerId; }
int Order::getDeliveryAddressId() const { return deliveryAddressId; }

// Преобразование времени в строку
std::string Order::getOrderDate() const {
    char buffer[80];
    std::strftime(buffer, sizeof(buffer), "%Y-%m-%d %H:%M:%S", std::localtime(&orderDate));
    return std::string(buffer);
}

OrderStatus Order::getStatus() const { return status; }

// Преобразование enum в читаемую строку
std::string Order::getStatusString() const {
    switch (status) {
    case OrderStatus::CREATED: return "Создан";
    case OrderStatus::PAID: return "Оплачен";
    case OrderStatus::ASSEMBLED: return "Собран";
    case OrderStatus::SHIPPED: return "Отправлен";
    case OrderStatus::DELIVERED: return "Доставлен";
    case OrderStatus::CANCELLED: return "Отменен";
    default: return "Неизвестно";
    }
}

std::string Order::getNotes() const { return notes; }
double Order::getTotalAmount() const { return calculateTotal(); }
const std::vector<OrderItem>& Order::getItems() const { return items; }

// Сеттеры
void Order::setCustomerId(int newCustomerId) { customerId = newCustomerId; }
void Order::setDeliveryAddressId(int newAddressId) { deliveryAddressId = newAddressId; }
void Order::setStatus(OrderStatus newStatus) { status = newStatus; }
void Order::setNotes(const std::string& newNotes) { notes = newNotes; }

// Добавление позиции в заказ
bool Order::addItem(const OrderItem& item) {
    // Проверяем, нет ли уже такого товара в заказе
    for (auto& existingItem : items) {
        if (existingItem.getProductId() == item.getProductId()) {
            return false;  // Товар уже есть в заказе
        }
    }
    items.push_back(item);  // Добавляем новую позицию
    return true;
}

// Удаление позиции по ID товара
bool Order::removeItem(int productId) {
    // Ищем позицию с заданным productId
    for (auto it = items.begin(); it != items.end(); ++it) {
        if (it->getProductId() == productId) {
            items.erase(it);  // Удаляем найденную позицию
            return true;
        }
    }
    return false;  // Позиция не найдена
}

// Обновление количества товара в позиции
bool Order::updateItemQuantity(int productId, int newQuantity) {
    for (auto& item : items) {
        if (item.getProductId() == productId) {
            item.setQuantity(newQuantity);  // Обновляем количество
            return true;
        }
    }
    return false;  // Позиция не найдена
}

// Очистка состава заказа
void Order::clearItems() {
    items.clear();
}

// Расчет общей суммы заказа
double Order::calculateTotal() const {
    double total = 0.0;
    // Суммируем стоимости всех позиций
    for (const auto& item : items) {
        total += item.getTotalPrice();
    }
    return total;
}

// Краткое отображение заказа
void Order::display() const {
    setlocale(LC_ALL, "Russian");
    std::cout << "Order ID: " << orderId << "\n";
    std::cout << "Date: " << getOrderDate() << "\n";
    std::cout << "Client ID: " << customerId << "\n";
    std::cout << "Status: " << getStatusString() << "\n";
    std::cout << "Sum: " << std::fixed << std::setprecision(2) << calculateTotal() << " руб.\n";
    std::cout << "------------------------\n";
}

// Подробное отображение заказа с составом
void Order::displayDetailed() const {
    display();  // Выводим основную информацию
    std::cout << "Adress delivery ID: " << deliveryAddressId << "\n";
    if (!notes.empty()) {
        std::cout << "Notes: " << notes << "\n";
    }
    std::cout << "\nOrder structure:\n";
    for (const auto& item : items) {
        item.display();
    }
    std::cout << "Total: " << std::fixed << std::setprecision(2) << calculateTotal() << " rub.\n";
}