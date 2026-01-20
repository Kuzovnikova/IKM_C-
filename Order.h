#pragma once
// ============================================================================
// КЛАСС Order (ЗАКАЗ)
// ============================================================================
#include "OrderStatus.h"
#include "OrderItem.h"
/*
Класс Order представляет заказ в интернет-магазине.
Содержит информацию о заказе, клиенте, статусе и составе.
Самый сложный класс с наибольшим количеством бизнес-логики.
*/
class Order {
public:
    // Конструктор с параметром по умолчанию для notes
    Order(int id, int customerId, int deliveryAddressId,
        const std::string& notes = "");

    // Геттеры
    int getId() const;
    int getCustomerId() const;
    int getDeliveryAddressId() const;
    std::string getOrderDate() const;      // Дата в строковом формате
    OrderStatus getStatus() const;
    std::string getStatusString() const;   // Статус в виде строки
    std::string getNotes() const;
    double getTotalAmount() const;         // Общая сумма заказа
    const std::vector<OrderItem>& getItems() const; // Состав заказа

    // Сеттеры
    void setCustomerId(int customerId);
    void setDeliveryAddressId(int addressId);
    void setStatus(OrderStatus status);
    void setNotes(const std::string& notes);

    // Методы работы с составом заказа
    bool addItem(const OrderItem& item);           // Добавить позицию
    bool removeItem(int productId);                // Удалить позицию
    bool updateItemQuantity(int productId, int newQuantity); // Изменить количество
    void clearItems();                             // Очистить состав

    // Методы отображения
    void display() const;          // Краткая информация
    void displayDetailed() const;  // Подробная информация с составом

private:
    int orderId;                // Уникальный ID заказа
    int customerId;             // ID клиента (внешний ключ)
    int deliveryAddressId;      // ID адреса доставки (внешний ключ)
    std::time_t orderDate;      // Дата и время создания (timestamp)
    OrderStatus status;         // Текущий статус заказа
    std::string notes;          // Примечания к заказу
    std::vector<OrderItem> items; // Состав заказа (коллекция позиций)

    // Приватный метод для расчета суммы
    double calculateTotal() const;
};