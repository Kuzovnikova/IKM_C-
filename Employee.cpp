#include "Employee.h"

// Реализация Employee
Employee::Employee(int id, const std::string& lastName, const std::string& firstName,
    const std::string& patronymic, const std::string& position)
    : employeeId(id), lastName(lastName), firstName(firstName),
    patronymic(patronymic), position(position) {
}

int Employee::getId() const { return employeeId; }
std::string Employee::getLastName() const { return lastName; }
std::string Employee::getFirstName() const { return firstName; }
std::string Employee::getPatronymic() const { return patronymic; }
std::string Employee::getFullName() const { return lastName + " " + firstName + " " + patronymic; }
std::string Employee::getPosition() const { return position; }

void Employee::setLastName(const std::string& newLastName) { lastName = newLastName; }
void Employee::setFirstName(const std::string& newFirstName) { firstName = newFirstName; }
void Employee::setPatronymic(const std::string& newPatronymic) { patronymic = newPatronymic; }
void Employee::setPosition(const std::string& newPosition) { position = newPosition; }

void Employee::display() const {
    setlocale(LC_ALL, "Russian");
    std::cout << "Employee ID: " << employeeId << "\n";
    std::cout << "Name: " << getFullName() << "\n";
    std::cout << "Post: " << position << "\n";
    std::cout << "------------------------\n";
}