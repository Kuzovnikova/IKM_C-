#include "DeliveryAddress.h"

// Реализация DeliveryAddress
DeliveryAddress::DeliveryAddress(int id, int customerId, const std::string& city,
    const std::string& street, const std::string& building,
    const std::string& apartment, bool isPrimary)
    : addressId(id), customerId(customerId), city(city), street(street),
    building(building), apartment(apartment), primary(isPrimary) {
}

int DeliveryAddress::getId() const { return addressId; }
int DeliveryAddress::getCustomerId() const { return customerId; }
std::string DeliveryAddress::getCity() const { return city; }
std::string DeliveryAddress::getStreet() const { return street; }
std::string DeliveryAddress::getBuilding() const { return building; }
std::string DeliveryAddress::getApartment() const { return apartment; }
bool DeliveryAddress::isPrimary() const { return primary; }

// Формирование полного адреса
std::string DeliveryAddress::getFullAddress() const {
    std::string result = city + ", " + street + ", д. " + building;
    if (!apartment.empty()) {
        result += ", кв. " + apartment;
    }
    return result;
}

// Сеттеры
void DeliveryAddress::setCity(const std::string& newCity) { city = newCity; }
void DeliveryAddress::setStreet(const std::string& newStreet) { street = newStreet; }
void DeliveryAddress::setBuilding(const std::string& newBuilding) { building = newBuilding; }
void DeliveryAddress::setApartment(const std::string& newApartment) { apartment = newApartment; }
void DeliveryAddress::setPrimary(bool isPrimary) { primary = isPrimary; }

void DeliveryAddress::display() const {
    setlocale(LC_ALL, "Russian");
    std::cout << "Adres ID: " << addressId << "\n";
    std::cout << "Client ID: " << customerId << "\n";
    std::cout << "Adres: " << getFullAddress() << "\n";
    std::cout << "Main: " << (primary ? "Yes" : "No") << "\n";
    std::cout << "------------------------\n";
}