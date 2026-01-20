#include "Product.h"

// Реализация методов Product
Product::Product(int id, const std::string& name, const std::string& description,
    int categoryId, double price, int stockQuantity,
    const std::string& imageUrl)
    : productId(id), name(name), description(description),
    categoryId(categoryId), price(price), stockQuantity(stockQuantity),
    imageUrl(imageUrl) {
}

// Геттеры
int Product::getId() const { return productId; }
std::string Product::getName() const { return name; }
std::string Product::getDescription() const { return description; }
int Product::getCategoryId() const { return categoryId; }
double Product::getPrice() const { return price; }
int Product::getStockQuantity() const { return stockQuantity; }
std::string Product::getImageUrl() const { return imageUrl; }

// Сеттеры
void Product::setName(const std::string& newName) { name = newName; }
void Product::setDescription(const std::string& newDescription) { description = newDescription; }
void Product::setCategoryId(int newCategoryId) { categoryId = newCategoryId; }
void Product::setPrice(double newPrice) { price = newPrice; }
void Product::setStockQuantity(int quantity) { stockQuantity = quantity; }
void Product::setImageUrl(const std::string& url) { imageUrl = url; }

// Уменьшение остатка с проверкой
bool Product::reduceStock(int quantity) {
    if (quantity <= 0 || quantity > stockQuantity) {
        return false;  // Нельзя уменьшить на отрицательное или больше чем есть
    }
    stockQuantity -= quantity;
    return true;
}

// Увеличение остатка
bool Product::increaseStock(int quantity) {
    if (quantity <= 0) {
        return false;  // Нельзя увеличить на отрицательное
    }
    stockQuantity += quantity;
    return true;
}

// Отображение информации о товаре
void Product::display() const {
    setlocale(LC_ALL, "Russian");
    std::cout << "Product ID: " << productId << "\n";
    std::cout << "Name: " << name << "\n";
    std::cout << "Description: " << description << "\n";
    std::cout << "Category ID: " << categoryId << "\n";
    std::cout << "Price: " << std::fixed << std::setprecision(2) << price << " rub.\n";
    std::cout << "Stock: " << stockQuantity << " pieces\n";
    if (!imageUrl.empty()) {
        std::cout << "Image: " << imageUrl << "\n";
    }
    std::cout << "------------------------\n";
}