#include "ProductCategory.h"

// Реализация методов ProductCategory
ProductCategory::ProductCategory(int id, const std::string& name, const std::string& description)
    : categoryId(id), name(name), description(description) {
}

int ProductCategory::getId() const { return categoryId; }
std::string ProductCategory::getName() const { return name; }
std::string ProductCategory::getDescription() const { return description; }

void ProductCategory::setName(const std::string& newName) { name = newName; }
void ProductCategory::setDescription(const std::string& newDescription) { description = newDescription; }

void ProductCategory::display() const {
    setlocale(LC_ALL, "Russian");
    std::cout << "Category ID: " << categoryId << "\n";
    std::cout << "Name: " << name << "\n";
    std::cout << "Description: " << description << "\n";
    std::cout << "------------------------\n";
}