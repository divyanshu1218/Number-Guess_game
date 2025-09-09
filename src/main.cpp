#include "Inventory.hpp"
#include <iostream>
#include <limits>

void printMenu() {
    std::cout << "\nInventory Management System\n";
    std::cout << "1. Add New Item\n";
    std::cout << "2. Display All Items\n";
    std::cout << "3. Find and Update Item\n";
    std::cout << "4. Remove Item\n";
    std::cout << "5. Exit\n";
    std::cout << "Enter your choice: ";
}

int main() {
    Inventory inventory("inventory.csv");
    int choice;

    do {
        printMenu();
        std::cin >> choice;

        if (std::cin.fail()) {
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cout << "Invalid input. Please enter a number.\n";
            continue;
        }

        switch (choice) {
            case 1: {
                std::string name;
                int quantity;
                double price;
                std::cout << "Enter item name: ";
                std::cin.ignore(); // Consume the newline character
                getline(std::cin, name);
                std::cout << "Enter quantity: ";
                std::cin >> quantity;
                std::cout << "Enter price: ";
                std::cin >> price;
                inventory.addItem(name, quantity, price);
                break;
            }
            case 2:
                inventory.displayInventory();
                break;
            case 3: {
                int id;
                std::cout << "Enter item ID to update: ";
                std::cin >> id;
                Item* item = inventory.findItemById(id);
                if (item) {
                    int newQuantity;
                    double newPrice;
                    std::cout << "Enter new quantity: ";
                    std::cin >> newQuantity;
                    std::cout << "Enter new price: ";
                    std::cin >> newPrice;
                    inventory.updateItem(id, newQuantity, newPrice);
                } else {
                    std::cout << "Item not found.\n";
                }
                break;
            }
            case 4: {
                int id;
                std::cout << "Enter item ID to remove: ";
                std::cin >> id;
                inventory.removeItem(id);
                break;
            }
            case 5:
                std::cout << "Exiting and saving inventory...\n";
                break;
            default:
                std::cout << "Invalid choice. Please try again.\n";
        }
    } while (choice != 5);

    return 0;
}