C++ Inventory Management System
![alt text](https://img.shields.io/badge/Language-C%2B%2B17-blue.svg)
![alt text](https://img.shields.io/badge/Platform-Windows%20%7C%20macOS%20%7C%20Linux-lightgrey.svg)
![alt text](https://img.shields.io/badge/License-MIT-green.svg)
A comprehensive, console-based Inventory Management System built with modern C++. This project demonstrates a strong understanding of Object-Oriented Programming (OOP), file I/O for data persistence, and professional code organization using a multi-file structure.
The application allows users to add, view, update, and remove inventory items, with all data being saved to a inventory.csv file, ensuring data is not lost between sessions.
Application Demo
The user interface is clean and intuitive, guiding the user through the available actions.
code
Code
Inventory Management System
1. Add New Item
2. Display All Items
3. Find and Update Item
4. Remove Item
5. Exit
Enter your choice: 2

--- Current Inventory ---
ID   Name                Quantity  Price
---------------------------------------------
1    Laptop              15        $1200.00
2    Mouse               45        $25.50
3    Keyboard            30        $75.00
---------------------------------------------
Core Features
Persistent Storage: The inventory is automatically loaded from inventory.csv on startup and saved back to the file upon exit, ensuring data integrity.
Full CRUD Functionality:
Create: Add new items with a unique, auto-incrementing ID.
Read: Display the entire inventory in a clean, formatted table.
Update: Find an item by its ID and modify its quantity and price.
Delete: Remove an item from the inventory by its ID.
Object-Oriented Design: The system is built using Item and Inventory classes, promoting encapsulation, modularity, and reusability.
Robust Input Handling: Includes basic validation to prevent crashes from invalid user input.
C++ and Software Engineering Concepts Demonstrated
This project was specifically designed to showcase skills essential for professional software development.
1. Object-Oriented Programming (OOP)
Classes and Objects: Item serves as the data model and Inventory acts as the controller, managing the collection of items.
Encapsulation: Class members are private to protect data integrity, with access provided through public getter and setter methods.
Abstraction: The complexity of file handling and vector management is hidden behind the simple public interface of the Inventory class.
Single Responsibility Principle: Each class has a distinct responsibility (Item represents data, Inventory manages data, main handles user interaction).
2. Code Structure and Organization
Multi-File Project: The code is logically separated into header (.hpp) and implementation (.cpp) files, a standard practice for managing complexity and improving compilation efficiency.
Header Guards (#ifndef): Used in all header files to prevent multiple-inclusion errors.
3. Data Persistence and File I/O
fstream Library: Utilizes std::ifstream to read from a file and std::ofstream to write to it.
CSV Parsing: Employs std::stringstream to efficiently parse comma-separated values from the data file.
4. Resource Management (RAII)
Destructors (~Inventory()): The Inventory class destructor automatically calls the saveToFile() method. This is a prime example of the RAII (Resource Acquisition Is Initialization) idiom, guaranteeing that data is saved when the program exits, even if it's unexpected.
5. Standard Template Library (STL) Usage
std::vector: Used as the dynamic container to hold the collection of Item objects.
std::string: Used for all text-based data.
std::algorithm: Leverages the std::remove_if algorithm for efficient and clean item deletion from the vector.
Project Structure
The project is organized with a clear separation between source code and documentation.
code
Code
inventory-system/
├── .gitignore      # Ignores compiled executables and build files
├── README.md       # This documentation file
└── src/
    ├── Item.hpp        # Declaration of the Item class
    ├── Item.cpp        # Implementation of the Item class
    ├── Inventory.hpp   # Declaration of the Inventory class
    ├── Inventory.cpp   # Implementation of the Inventory class
    └── main.cpp        # The main application driver and user interface
How to Compile and Run
You will need a C++ compiler (like g++ or Clang) that supports the C++17 standard.
1. Clone the Repository
code
Sh
git clone https://github.com/your-username/inventory-system.git
cd inventory-system
2. Compile the Project
Because this is a multi-file project, you must include all .cpp source files in the compilation command.
code
Sh
g++ src/main.cpp src/Item.cpp src/Inventory.cpp -o inventory_manager -std=c++17
g++ ...: Invokes the compiler.
src/*.cpp: Specifies all the source files to be compiled.
-o inventory_manager: Sets the name of the output executable file.
-std=c++17: Ensures the code is compiled using the C++17 standard.
3. Run the Application
Execute the compiled program from your terminal.
On macOS or Linux:
code
Sh
./inventory_manager
On Windows:
code
Sh
inventory_manager.exe
The application will start, and if inventory.csv does not exist, it will be created when you exit the program.
Future Improvements
Advanced Error Handling: Implement more sophisticated checks for file corruption and user input (e.g., preventing negative prices or quantities).
Search and Sort: Add functionality to search for items by name and to sort the inventory display by ID, name, or price.
Build System: Integrate a Makefile or CMakeLists.txt to automate the build process, making compilation simpler and more scalable.
Unit Tests: Develop a test suite using a framework like Google Test to verify the functionality of the Item and Inventory classes.