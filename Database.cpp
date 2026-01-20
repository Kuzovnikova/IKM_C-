#include "Database.h"

// ----------------------------------------------------------------------------
// РЕАЛИЗАЦИЯ КЛАССА Database
// ----------------------------------------------------------------------------

// Singleton: получение экземпляра
Database& Database::getInstance() {
    static Database instance;  // Создается при первом вызове
    return instance;
}

// Приватный конструктор: инициализация счетчиков
Database::Database()
    : nextCustomerId(1), nextProductId(1), nextOrderId(1),
    nextCategoryId(1), nextAddressId(1), nextEmployeeId(1) {
}

// Генерация ID (постфиксный инкремент)
int Database::getNextCustomerId() { return nextCustomerId++; }
int Database::getNextProductId() { return nextProductId++; }
int Database::getNextOrderId() { return nextOrderId++; }
int Database::getNextCategoryId() { return nextCategoryId++; }
int Database::getNextAddressId() { return nextAddressId++; }
int Database::getNextEmployeeId() { return nextEmployeeId++; }

// Инициализация тестовыми данными
void Database::initializeSampleData() {
    // Создаем категории
    addCategory(ProductCategory(getNextCategoryId(), "Смартфоны", "Мобильные телефоны"));
    addCategory(ProductCategory(getNextCategoryId(), "Ноутбуки", "Портативные компьютеры"));
    addCategory(ProductCategory(getNextCategoryId(), "Аксессуары", "Чехлы, наушники"));

    // Создаем товары
    addProduct(Product(getNextProductId(), "iPhone 15", "Смартфон Apple", 1, 89999.99, 10));
    addProduct(Product(getNextProductId(), "Samsung Galaxy S23", "Смартфон Samsung", 1, 69999.99, 15));
    addProduct(Product(getNextProductId(), "MacBook Pro 16", "Ноутбук Apple", 2, 199999.99, 5));
    addProduct(Product(getNextProductId(), "Чехол для iPhone", "Силиконовый чехол", 3, 1999.99, 50));

    // Создаем клиентов
    addCustomer(Customer(getNextCustomerId(), "Иванов", "Иван", "Иванович", "ivanov@mail.ru", "+79161234567"));
    addCustomer(Customer(getNextCustomerId(), "Петров", "Петр", "Петрович", "petrov@mail.ru", "+79167654321"));

    // Создаем адреса
    addAddress(DeliveryAddress(getNextAddressId(), 1, "Москва", "Ленина", "10", "25", true));
    addAddress(DeliveryAddress(getNextAddressId(), 2, "Санкт-Петербург", "Невский", "5", "10", true));

    // Создаем сотрудников
    addEmployee(Employee(getNextEmployeeId(), "Сидорова", "Мария", "Ивановна", "Менеджер"));
    addEmployee(Employee(getNextEmployeeId(), "Кузнецов", "Алексей", "Сергеевич", "Курьер"));

    // Создаем тестовые заказы
    Order order1(getNextOrderId(), 1, 1, "Доставить до 18:00");
    order1.addItem(OrderItem(1, 1, 89999.99));
    order1.addItem(OrderItem(4, 2, 1999.99));
    order1.setStatus(OrderStatus::PAID);
    addOrder(order1);

    Order order2(getNextOrderId(), 2, 2);
    order2.addItem(OrderItem(2, 1, 69999.99));
    order2.setStatus(OrderStatus::DELIVERED);
    addOrder(order2);
}

// Добавление объектов в коллекции
void Database::addCustomer(const Customer& customer) {
    customers.push_back(customer);
}

void Database::addProduct(const Product& product) {
    products.push_back(product);
}

void Database::addCategory(const ProductCategory& category) {
    categories.push_back(category);
}

void Database::addOrder(const Order& order) {
    orders.push_back(order);
}

void Database::addAddress(const DeliveryAddress& address) {
    addresses.push_back(address);
}

void Database::addEmployee(const Employee& employee) {
    employees.push_back(employee);
}

// Поиск по ID (линейный поиск)
Customer* Database::findCustomerById(int id) {
    for (auto& customer : customers) {
        if (customer.getId() == id) {
            return &customer;  // Возвращаем указатель на найденный объект
        }
    }
    return nullptr;  // Не найдено
}

Product* Database::findProductById(int id) {
    for (auto& product : products) {
        if (product.getId() == id) {
            return &product;
        }
    }
    return nullptr;
}

ProductCategory* Database::findCategoryById(int id) {
    for (auto& category : categories) {
        if (category.getId() == id) {
            return &category;
        }
    }
    return nullptr;
}

Order* Database::findOrderById(int id) {
    for (auto& order : orders) {
        if (order.getId() == id) {
            return &order;
        }
    }
    return nullptr;
}

DeliveryAddress* Database::findAddressById(int id) {
    for (auto& address : addresses) {
        if (address.getId() == id) {
            return &address;
        }
    }
    return nullptr;
}

Employee* Database::findEmployeeById(int id) {
    for (auto& employee : employees) {
        if (employee.getId() == id) {
            return &employee;
        }
    }
    return nullptr;
}

// Поиск клиентов по имени (регистронезависимый)
std::vector<Customer*> Database::findCustomersByName(const std::string& name) {
    std::vector<Customer*> result;
    std::string lowerName = name;
    // Преобразуем искомое имя в нижний регистр
    std::transform(lowerName.begin(), lowerName.end(), lowerName.begin(), ::tolower);

    for (auto& customer : customers) {
        std::string fullName = customer.getFullName();
        // Преобразуем имя клиента в нижний регистр
        std::transform(fullName.begin(), fullName.end(), fullName.begin(), ::tolower);

        // Проверяем, содержится ли искомое имя в полном имени
        if (fullName.find(lowerName) != std::string::npos) {
            result.push_back(&customer);
        }
    }
    return result;
}

// Поиск товаров по названию
std::vector<Product*> Database::findProductsByName(const std::string& name) {
    std::vector<Product*> result;
    std::string lowerName = name;
    std::transform(lowerName.begin(), lowerName.end(), lowerName.begin(), ::tolower);

    for (auto& product : products) {
        std::string productName = product.getName();
        std::transform(productName.begin(), productName.end(), productName.begin(), ::tolower);

        if (productName.find(lowerName) != std::string::npos) {
            result.push_back(&product);
        }
    }
    return result;
}

// Поиск товаров по категории
std::vector<Product*> Database::findProductsByCategory(int categoryId) {
    std::vector<Product*> result;
    for (auto& product : products) {
        if (product.getCategoryId() == categoryId) {
            result.push_back(&product);
        }
    }
    return result;
}

// Поиск заказов клиента
std::vector<Order*> Database::findOrdersByCustomer(int customerId) {
    std::vector<Order*> result;
    for (auto& order : orders) {
        if (order.getCustomerId() == customerId) {
            result.push_back(&order);
        }
    }
    return result;
}

// Поиск адресов клиента
std::vector<DeliveryAddress*> Database::findAddressesByCustomer(int customerId) {
    std::vector<DeliveryAddress*> result;
    for (auto& address : addresses) {
        if (address.getCustomerId() == customerId) {
            result.push_back(&address);
        }
    }
    return result;
}

// Получение всех объектов
const std::vector<Customer>& Database::getAllCustomers() const { return customers; }
const std::vector<Product>& Database::getAllProducts() const { return products; }
const std::vector<ProductCategory>& Database::getAllCategories() const { return categories; }
const std::vector<Order>& Database::getAllOrders() const { return orders; }
const std::vector<DeliveryAddress>& Database::getAllAddresses() const { return addresses; }
const std::vector<Employee>& Database::getAllEmployees() const { return employees; }

// Обновление остатка товара
bool Database::updateProductStock(int productId, int quantityChange) {
    Product* product = findProductById(productId);
    if (!product) return false;  // Товар не найден

    int newStock = product->getStockQuantity() + quantityChange;
    if (newStock < 0) return false;  // Нельзя уйти в минус

    product->setStockQuantity(newStock);
    return true;
}

// Обновление статуса заказа
bool Database::updateOrderStatus(int orderId, OrderStatus newStatus) {
    Order* order = findOrderById(orderId);
    if (!order) return false;

    order->setStatus(newStatus);
    return true;
}

// Статистика
int Database::getCustomerCount() const { return customers.size(); }
int Database::getProductCount() const { return products.size(); }
int Database::getOrderCount() const { return orders.size(); }
int Database::getCategoryCount() const { return categories.size(); }
int Database::getAddressCount() const { return addresses.size(); }
int Database::getEmployeeCount() const { return employees.size(); }