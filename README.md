# MyOS

A simple command-line operating system simulator written in **C++** as a learning project.

MyOS is designed to help me understand object-oriented programming, memory management concepts, command-line interfaces, and application architecture using only the C++ Standard Library.

> **Note:** This is an educational project and is **not** a real operating system.

---

## Features

* 🔐 Login system
* 💻 Command-line shell
* 🧮 Built-in Calculator
* 🎲 Guess The Number Game
* 📦 Simple application architecture
* 🖥 Motherboard resource simulation
* 💾 Memory and storage allocation simulation
* 📚 Help command
* 🚪 Logout support

---

## Built With

* C++
* Standard Template Library (STL)

Libraries used:

```cpp
#include <iostream>
#include <string>
#include <string_view>
#include <cstdlib>
#include <ctime>
```

No external libraries are required.

---

## Available Commands

| Command      | Description                       |
| ------------ | --------------------------------- |
| `help`       | Display available commands        |
| `calculator` | Launch the calculator application |
| `guess`      | Launch the Guess The Number game  |
| `logout`     | Return to the login screen        |
| `close`      | Shut down MyOS                    |

---

## Calculator

Supports the following operations:

* Addition (+)
* Subtraction (-)
* Multiplication (*)
* Division (/)

After each calculation you can:

* continue
* exit

---

## Guess The Number

Features:

* Random number generation
* Numbers between **1 and 100**
* 10 attempts
* Higher/Lower hints
* Replay support

---

## Project Structure

```
MyOS
│
├── Login System
│
├── Command Line Interface
│   ├── Help
│   ├── Calculator
│   ├── Guess The Number
│   ├── Logout
│   └── Shutdown
│
├── Motherboard
│   ├── Memory
│   ├── Storage
│   └── Virtual Memory
│
└── Applications
    ├── Calculator
    └── Guess Game
```

---

## Learning Goals

This project was created to practice:

* Classes and Objects
* Encapsulation
* Functions
* Pointers
* Command Line Interfaces
* Loops
* Random Number Generation
* Resource Simulation
* Modular Program Design

---

## Example

```
Enter The Username:
admin

Enter The Password:
admin123

MyOS:
help

Available commands:
calculator
guess
logout
close
```

---

## Future Plans

I plan to expand MyOS with many more features, including:

* File System
* Virtual Files
* Text Editor
* Process Manager
* Better Memory Manager
* User Accounts
* Package Manager
* Notes Application
* ASCII Graphics
* Terminal Improvements
* More Built-in Applications
* Better Error Handling

---

## Known Limitations

This project is still under development.

Current limitations include:

* Basic resource simulation
* Simple login system
* Limited error handling
* Recursive control flow in some areas
* Console-only interface

---

## Building

Compile using any C++17 compatible compiler.

### GCC

```bash
g++ main.cpp -o MyOS
./MyOS
```

### MSVC

```cmd
cl /EHsc main.cpp
```

---

## Why I Built This

Instead of making small beginner projects, I wanted to build something larger that combines multiple C++ concepts into a single application. MyOS is helping me understand how software is structured while improving my programming skills.

---

## Author

**Abu Huraira**

Learning C++ one project at a time.

---

## License

This project is open source and available under the MIT License.
