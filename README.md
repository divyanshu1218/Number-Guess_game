C++ Number Guessing Game (with Enhanced TUI)
![alt text](https://img.shields.io/badge/Language-C%2B%2B-blue.svg)
![alt text](https://img.shields.io/badge/Platform-Windows%20%7C%20macOS%20%7C%20Linux-lightgrey.svg)
![alt text](https://img.shields.io/badge/License-MIT-green.svg)
A simple, fun, and classic console-based Number Guessing Game built with modern C++. This project is designed to demonstrate fundamental C++ concepts and a focus on providing a clean, intuitive user experience (UX) within a text-based user interface (TUI).
It is a single-file, dependency-free application that runs on all major operating systems.
Screenshot of the UI
The interface is designed to be clean and interactive, using color and a stable layout to enhance the user experience.
code
Code
========================================
    Welcome to the Number Guessing Game!
========================================

  Too low! Try guessing a larger number.

  Enter your guess: 50
Key Features
Random Number Generation: A new secret number between 1 and 100 is generated for every game session.
User Input: Prompts the user to enter their guess in an interactive loop.
Robust Input Validation: Includes error handling to gracefully manage non-numeric input, preventing crashes and guiding the user.
Attempt Counter: Tracks and displays the total number of guesses it took the player to win, providing a score to beat.
UI/UX Enhancements
This project was specifically designed to create a polished and engaging console experience without external dependencies.
Stable, Non-Scrolling Interface: The screen is cleared after each guess, creating the feel of a dedicated application window rather than a scrolling command-line log.
Color-Coded Feedback: Uses standard ANSI escape codes for cross-platform color support, providing instant and intuitive feedback:
🟡 Yellow: Indicates the guess was too high.
🔵 Blue: Indicates the guess was too low.
🟢 Green: Celebrates a correct guess and displays the final score.
🔴 Red: Highlights input errors to the user.
Structured Layout: A consistent header and clean spacing make the interface easy to read and professional-looking.
C++ Concepts Demonstrated
This project showcases a solid understanding of the following C++ concepts:
Input/Output Streams: Use of iostream for all console interactions.
Variables and Data Types: Proper use of int, std::string, and constants.
Control Structures: Effective implementation of do-while loops, if-else if-else statements, and while loops for input validation.
Random Number Generation: Correctly seeding (srand, time) and generating (rand) pseudo-random numbers.
Functions: Modularizing code into functions (clearScreen, printHeader) for better readability and reusability.
Namespaces: Organizing color codes within a Color namespace to avoid polluting the global scope.
Robust Error Handling: Using cin.clear() and cin.ignore() to create a resilient input loop.
Cross-Platform Compatibility: Using preprocessor directives (#ifdef _WIN32) to run system commands (cls/clear) on different operating systems.
How to Compile and Run
You will need a C++ compiler like g++ (part of the GCC toolchain) or Clang. No external libraries are required.
1. Clone the Repository
First, clone this repository to your local machine.
code
Sh
git clone https://github.com/your-username/number-guessing-game.git
cd number-guessing-game
2. Compile the Code
Navigate to the project's root directory in your terminal and use the following command to compile the source code. This command will take the main.cpp file from the src directory and create an executable file named game.
code
Sh
g++ src/main.cpp -o game -std=c++11
(Note: The -std=c++11 flag is good practice, though this code is simple enough to compile on older standards.)
3. Run the Game
Execute the compiled program from your terminal:
On macOS or Linux:
code
Sh
./game
On Windows:
code
Sh
game.exe
You can now play the Number Guessing Game directly in your terminal!
Code Structure
The project is organized to separate source code from documentation, which is a standard best practice.
code
Code
number-guessing-game/
├── .gitignore      # Tells Git which files to ignore (e.g., compiled executables)
├── README.md       # This documentation file
└── src/
    └── main.cpp    # The single C++ source file containing all game logic and UI
License
This project is licensed under the MIT License. See the LICENSE file for details.