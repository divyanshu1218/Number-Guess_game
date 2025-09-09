#include "Item.hpp"
#include <iostream>
#include <iomanip> // For std::fixed and std::setprecision

Item::Item(int id, std::string name, int quantity, double price)
    : id(id), name(name), quantity(quantity), price(price) {}

int Item::getId() const {
    return id;
}

std::string Item::getName() const {
    return name;
}

int Item::getQuantity() const {
    return quantity;
}

double Item::getPrice() const {
    return price;
}

void Item::setQuantity(int newQuantity) {
    if (newQuantity >= 0) {
        quantity = newQuantity;
    }
}

void Item::setPrice(double newPrice) {
    if (newPrice >= 0.0) {
        price = newPrice;
    }
}

void Item::display() const {
    std::cout << std::left << std::setw(5) << id
              << std::setw(20) << name
              << std::setw(10) << quantity
              << "$" << std::fixed << std::setprecision(2) << price << std::endl;
}