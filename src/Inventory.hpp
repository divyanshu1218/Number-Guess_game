#ifndef INVENTORY_HPP
#define INVENTORY_HPP

#include "Item.hpp"
#include <vector>
#include <string>

class Inventory {
private:
    std::vector<Item> items;
    int nextId;
    std::string filename;

    void loadFromFile();
    void saveToFile();

public:
    Inventory(const std::string& fname);
    ~Inventory(); // Destructor to save data on exit

    void addItem(const std::string& name, int quantity, double price);
    void displayInventory() const;
    Item* findItemById(int id);
    void updateItem(int id, int newQuantity, double newPrice);
    void removeItem(int id);
};

#endif // INVENTORY_HPP