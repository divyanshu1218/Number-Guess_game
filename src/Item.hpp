#ifndef ITEM_HPP
#define ITEM_HPP

#include <string>

class Item {
private:
    int id;
    std::string name;
    int quantity;
    double price;

public:
    // Constructor
    Item(int id, std::string name, int quantity, double price);

    // Getter methods
    int getId() const;
    std::string getName() const;
    int getQuantity() const;
    double getPrice() const;

    // Setter methods
    void setQuantity(int newQuantity);
    void setPrice(double newPrice);

    // Display method
    void display() const;
};

#endif // ITEM_HPP