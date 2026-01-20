// ----------------------------------------------------------------------------
// РЕАЛИЗАЦИЯ AppController
// ----------------------------------------------------------------------------
#include "AppController.h"
#include "UI.h"
#include "InputUtils.h"
#include "Database.h"


// Главный метод запуска приложения
void AppController::run() {
    InputUtils::clearScreen();
    UI::showMessage("Welcome to the online store management system!");
    while (true) {
        UI::showMainMenu();
        int choice = InputUtils::getIntegerInput("", 0, 5);

        switch (choice) {
        case 1: handleCustomerMenu(); break;
        case 2: handleProductMenu(); break;
        case 3: handleOrderMenu(); break;
        case 4: handleReportMenu(); break;
        case 5: loadSampleData(); break;
        case 0:
            UI::showMessage("Thank you for using the program!");            return;
        }
    }
}

// Обработка главного меню
void AppController::handleCustomerMenu() {
    while (true) {
        InputUtils::clearScreen();
        UI::showCustomerMenu();
        int choice = InputUtils::getIntegerInput("", 0, 4);

        if (choice == 0) break;

        InputUtils::clearScreen();
        switch (choice) {
        case 1: displayAllCustomers(); break;
        case 2: addCustomer(); break;
        case 3: findCustomerById(); break;
        case 4: findCustomerByName(); break;
        }
        InputUtils::pause();
    }
}

// Аналогично для других меню...
// [Здесь должен быть остальной код AppController, но для краткости опускаем]

// Загрузка тестовых данных
void AppController::loadSampleData() {
    Database& db = Database::getInstance();
    db.initializeSampleData();
    UI::showSuccess("Test data loaded!");
}

void AppController::handleProductMenu() {
    UI::showMessage("The Product Management section is under development.");
    InputUtils::pause();
}

void AppController::handleOrderMenu() {
    UI::showMessage("The order management section is under development.");
    InputUtils::pause();
}

void AppController::handleReportMenu() {
    UI::showMessage("The order management section is under development.");
    InputUtils::pause();
}

void AppController::displayAllCustomers() {
    UI::showMessage("The order management section is under development.");
}

void AppController::addCustomer() {
    UI::showMessage("The function of adding a client in development.");
}

void AppController::findCustomerById() {
    UI::showMessage("Search for a client by ID in development.");
}

void AppController::findCustomerByName() {
    UI::showMessage("Search for a client by name in development.");
}