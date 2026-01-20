// ----------------------------------------------------------------------------
// РЕАЛИЗАЦИЯ МЕТОДОВ КЛАССА Customer
// ----------------------------------------------------------------------------
#include "Customer.h"
// Конструктор: инициализация списком
Customer::Customer(int id, const std::string& lastName, const std::string& firstName,
    const std::string& patronymic, const std::string& email,
    const std::string& phone)
    : customerId(id), lastName(lastName), firstName(firstName),
    patronymic(patronymic), email(email), phone(phone) {
}

// Геттер для ID
int Customer::getId() const {
    return customerId;
}

// Геттер для фамилии
std::string Customer::getLastName() const {
    return lastName;
}

// Геттер для имени
std::string Customer::getFirstName() const {
    return firstName;
}

// Геттер для отчества
std::string Customer::getPatronymic() const {
    return patronymic;
}

// Метод для получения полного ФИО (конкатенация строк)
std::string Customer::getFullName() const {
    return lastName + " " + firstName + " " + patronymic;
}

// Геттер для email
std::string Customer::getEmail() const {
    return email;
}

// Геттер для телефона
std::string Customer::getPhone() const {
    return phone;
}

// Сеттер для email
void Customer::setEmail(const std::string& newEmail) {
    email = newEmail;
}

// Сеттер для телефона
void Customer::setPhone(const std::string& newPhone) {
    phone = newPhone;
}

// Метод отображения информации о клиенте
void Customer::display() const {
    setlocale(LC_ALL, "Russian");
    std::cout << "ID: " << customerId << "\n";
    std::cout << "Name: " << getFullName() << "\n";
    std::cout << "Email: " << email << "\n";
    std::cout << "Number: " << phone << "\n";
    std::cout << "------------------------\n";
}