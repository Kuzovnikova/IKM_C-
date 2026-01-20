#include "OrderItem.h"

// Реализация OrderItem
OrderItem::OrderItem(int productId, int quantity, double unitPrice)
    : productId(productId), quantity(quantity), unitPrice(unitPrice) {
}

int OrderItem::getProductId() const { return productId; }
int OrderItem::getQuantity() const { return quantity; }
double OrderItem::getUnitPrice() const { return unitPrice; }

// Вычисление общей стоимости позиции
double OrderItem::getTotalPrice() const {
    return quantity * unitPrice;
}

void OrderItem::setQuantity(int newQuantity) { quantity = newQuantity; }
void OrderItem::setUnitPrice(double newPrice) { unitPrice = newPrice; }

void OrderItem::display() const {
    setlocale(LC_ALL, "Russian");
    std::cout << "Product ID: " << productId << "\n";
    std::cout << "Quantity: " << quantity << "\n";
    std::cout << "Price per piece: " << std::fixed << std::setprecision(2) << unitPrice << " rub.\n";
    std::cout << "Sum: " << getTotalPrice() << " rub.\n";
    std::cout << "------------------------\n";
}