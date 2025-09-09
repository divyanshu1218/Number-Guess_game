#include "Inventory.hpp"
#include <iostream>
#include <fstream>
#include <sstream>
#include <algorithm> // For std::remove_if
#include <iomanip>   // For std::setw

Inventory::Inventory(const std::string& fname) : filename(fname), nextId(1) {
    loadFromFile();
}

Inventory::~Inventory() {
    saveToFile();
}

void Inventory::loadFromFile() {
    std::ifstream file(filename);
    if (!file.is_open()) {
        // File doesn't exist, so we start fresh.
        return;
    }

    std::string line;
    int maxId = 0;
    while (getline(file, line)) {
        std::stringstream ss(line);
        std::string id_str, name, qty_str, price_str;

        getline(ss, id_str, ',');
        getline(ss, name, ',');
        getline(ss, qty_str, ',');
        getline(ss, price_str, ',');

        int id = std::stoi(id_str);
        int quantity = std::stoi(qty_str);
        double price = std::stod(price_str);

        items.emplace_back(id, name, quantity, price);
        if (id > maxId) {
            maxId = id;
        }
    }
    nextId = maxId + 1;
    file.close();
}

void Inventory::saveToFile() {
    std::ofstream file(filename);
    if (!file.is_open()) {
        std::cerr << "Error: Could not open file to save inventory." << std::endl;
        return;
    }

    for (const auto& item : items) {
        file << item.getId() << "," << item.getName() << ","
             << item.getQuantity() << "," << item.getPrice() << "\n";
    }
    file.close();
}

void Inventory::addItem(const std::string& name, int quantity, double price) {
    items.emplace_back(nextId++, name, quantity, price);
    std::cout << "Item added successfully." << std::endl;
}

void Inventory::displayInventory() const {
    std::cout << "\n--- Current Inventory ---" << std::endl;
    std::cout << std::left << std::setw(5) << "ID"
              << std::setw(20) << "Name"
              << std::setw(10) << "Quantity"
              << "Price" << std::endl;
    std::cout << "---------------------------------------------" << std::endl;
    for (const auto& item : items) {
        item.display();
    }
    std::cout << "---------------------------------------------" << std::endl;
}

Item* Inventory::findItemById(int id) {
    for (auto& item : items) {
        if (item.getId() == id) {
            return &item;
        }
    }
    return nullptr;
}

void Inventory::updateItem(int id, int newQuantity, double newPrice) {
    Item* item = findItemById(id);
    if (item) {
        item->setQuantity(newQuantity);
        item->setPrice(newPrice);
        std::cout << "Item updated successfully." << std::endl;
    } else {
        std::cout << "Item with ID " << id << " not found." << std::endl;
    }
}

void Inventory::removeItem(int id) {
    auto it = std::remove_if(items.begin(), items.end(),
                             [id](const Item& item) { return item.getId() == id; });

    if (it != items.end()) {
        items.erase(it, items.end());
        std::cout << "Item removed successfully." << std::endl;
    } else {
        std::cout << "Item with ID " << id << " not found." << std::endl;
    }
}