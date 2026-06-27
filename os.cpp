#include <iostream>
#include <string_view>
#include <string>
#include<cstdlib>
#include<ctime>

int operatingSystemCommandLineFunctionality();
int calculator();
int calculatorRestartLogic();


// motherboard info
class motherBoard {
    private:
        int memory {1024};
        int storage {8192};
        int virtualMemory {256};
    public:
        int* returnMemory() {
            int* ptrMemory {&memory};
            return ptrMemory;
        }
        int* returnStorage() {
            int* ptrStorage {&storage};
            return ptrStorage;
        }
        int* returnVirtualMemory() {
            int* ptrVirtualMemory {&virtualMemory};
            return ptrVirtualMemory;
        }
};

// operating system info
class operatingSystem {
    private:
        std::string_view operatingSystemName {"Myos"};
        int allocatedMemory {128};
        int allocatedStorage {330};
    public:
        std::string_view returnOperatingSystemName() {
            return operatingSystemName;
        }
        int* returnAllocatedMemory() {
            int* ptrAllocatedMemory {&allocatedMemory};
            return ptrAllocatedMemory;
        }
        int* returnAllocatedStorage() {
            int* ptrAllocatedStorage {&allocatedStorage};
            return ptrAllocatedStorage;
        }
};

// mb is global
motherBoard mb;

// calculator info
class calculatorApp {
    private:
        std::string_view appName {"calculator"};
        int appAllocatedMemory {50};
        int appAllocatedStorage {34};
    public:
        std::string_view rerurnAppName() {
            return appName;
        }
        int* returnAppAllocatedMemory() {
            int* ptrAppAllocatedMemory {&appAllocatedMemory};
            return ptrAppAllocatedMemory;
        }
        int* returnAppAllocatedStorage() {
            int* ptrAppAllocatedStorage {&appAllocatedStorage};
            return ptrAppAllocatedStorage;
        }
};
//guess the number game info
class guessTheNumberApp {
    private:
        std::string_view appName {"guessTheNumberGame"};
        int appAllocatedMemory {76};
        int appAllocatedStorage {90};
    public:
        std::string_view rerurnAppName() {
            return appName;
        }
        int* returnAppAllocatedMemory() {
            int* ptrAppAllocatedMemory {&appAllocatedMemory};
            return ptrAppAllocatedMemory;
        }
        int* returnAppAllocatedStorage() {
            int* ptrAppAllocatedStorage {&appAllocatedStorage};
            return ptrAppAllocatedStorage;
        }
};



int operatingSystemStartup(){
    std::string_view userName {"admin"};
    std::string_view password {"admin123"};
    std::string userNameInput {};
    std::string passwordInput {};
    std::cout << "Enter The Username: " << '\n';
    std::getline(std::cin >> std::ws, userNameInput);
    std::cout << "Enter The Password: " << '\n';
    std::getline(std::cin >> std::ws, passwordInput);
    if (userNameInput == "admin" && passwordInput == "admin123") {
        operatingSystemCommandLineFunctionality();
        return 1;
    } else {
        std::cout << "Invalid Username Or Password" << '\n';
        operatingSystemStartup();
        return 0; 
    }
}

// os taking resources
int operatingSystemResourcesUsage() {
    operatingSystem os;

    int* memoryUsage {os.returnAllocatedMemory()};
    int* storageUsage {os.returnAllocatedStorage()};
    [[maybe_unused]] std::string_view name {os.returnOperatingSystemName()};

    int* memory {mb.returnMemory()};
    int* storage {mb.returnStorage()};
    [[maybe_unused]] int* vmemory {mb.returnVirtualMemory()};

    // Subtract allocated resources from motherboard
    *memory -= *memoryUsage;
    *storage -= *storageUsage;
    return 0;
}

// calculator code start from here
int calculator() {
    std::cout << "Input The First value: " << '\n';
    int v1{};
    std::cin >> v1;

    std::cout << "Enter The Operator (+, -, *, /)" << '\n';
    char op{};
    std::cin >> op;

    std::cout << "Enter The Second Value: " << '\n';
    int v2{};
    std::cin >> v2;

    auto answer {0};
    if (op == '+') answer = v1 + v2;
    if (op == '-') answer = v1 - v2;
    if (op == '*') answer = v1 * v2;
    if (op == '/') answer = v1 / v2;

    std::cout << answer << '\n';
    return 666;
}

int calculatorInfiniteExecutionLoop() {
    calculator();
    std::cout << "Type \"exit\" To Close Or Type \"continue\" To Continue" << '\n';
    std::string terminationCode {};
    std::getline(std::cin >> std::ws, terminationCode);

    if (terminationCode == "continue") {
        return 666;
    }
    if (terminationCode == "exit") {
        operatingSystemCommandLineFunctionality();
        return 333;
    }
    return 0;
}

int calculatorRestartLogic() {
    int processExecutionDesicionCode {calculatorInfiniteExecutionLoop()};
    if (processExecutionDesicionCode == 666) {
        while (true) {
            calculatorInfiniteExecutionLoop();
            if (processExecutionDesicionCode == 333) {
                return 99;
            }
        }
    }
    return 0;
}

// calculator code ends here
// calculator taking resources
int calculatorsystemResourcesUsage() {
    calculatorApp ca;
    int* memory {mb.returnMemory()};
    int* storage {mb.returnStorage()};
    int* memoryUsage {ca.returnAppAllocatedMemory()};
    int* storageUsage {ca.returnAppAllocatedStorage()};
    int appStaus {operatingSystemCommandLineFunctionality()};
    *storage -= *storageUsage;
    if (appStaus == 100) {
        *memory -= *memoryUsage;
    }
    return 0;
    
}
// guess the number game code start from here
int guessTheNumberGame() {
    std::cout << "Welcome To Guess The Number Game" << '\n';
    std::cout << "You Have 10 Chances To Guess The Number" << '\n';
    std::cout << "The Number Is Between 1-100" << '\n';
    std::srand(static_cast<unsigned int>(std::time(nullptr)));
    int randomNumber {std::rand() % 100 + 1};
    int guess {};
    int chances {10};

    while (chances > 0) {
        std::cout << "Enter Your Guess: ";
        std::cin >> guess;

        if (guess == randomNumber) {
            std::cout << "Congratulations! You guessed the number!" << '\n';
            break;
        } else if (guess < randomNumber) {
            std::cout << "Too low! Try again." << '\n';
        } else {
            std::cout << "Too high! Try again." << '\n';
        }
        chances--;
        std::cout << "Chances left: " << chances << '\n';
    }

    if (chances == 0) {
        std::cout << "Sorry, you've run out of chances. The number was: " << randomNumber << '\n';
    }
    return 0;    
}
int guessTheNumberInfiniteExecutionLoop() {
    guessTheNumberGame();
    std::cout << "Type \"exit\" To Close Or Type \"continue\" To Continue" << '\n';
    std::string terminationCode {};
    std::getline(std::cin >> std::ws, terminationCode);

    if (terminationCode == "continue") {
        return 666;
    }
    if (terminationCode == "exit") {
        operatingSystemCommandLineFunctionality();
        return 333;
    }
    return 0;
}

int guessTheNumberRestartLogic() {
    int processExecutionDesicionCode {guessTheNumberInfiniteExecutionLoop()};
    if (processExecutionDesicionCode == 666) {
        while (true) {
            guessTheNumberInfiniteExecutionLoop();
            if (processExecutionDesicionCode == 333) {
                operatingSystemCommandLineFunctionality();
                return 99;
            }
        }
    }
    return 0;
}
// guess the number game code ends here
//guess the number game taking resources
int guessTheNumbersystemResourcesUsage() {
    guessTheNumberApp gtng;
    int* memory {mb.returnMemory()};
    int* storage {mb.returnStorage()};
    int* memoryUsage {gtng.returnAppAllocatedMemory()};
    int* storageUsage {gtng.returnAppAllocatedStorage()};
    int appStaus {operatingSystemCommandLineFunctionality()};
    *storage -= *storageUsage;
    if (appStaus == 99) {
        *memory -= *memoryUsage;
    }
    return 0;

}
// operating system cli logic
int operatingSystemCommandLineFunctionality() {
    operatingSystemResourcesUsage();
    while (true) {
        std::cout << "Myos :";
        std::string userInput {};
        std::getline(std::cin >> std::ws, userInput);
        std::string_view vUserInput {userInput};

        if (vUserInput == "close") {
            std::cout << "os closed";
            break;
        } else if (vUserInput == "calculator") {
            calculatorRestartLogic();
            return 100;
        }else if (vUserInput == "guess") {
            guessTheNumberRestartLogic();
            return 99;
        } else if (vUserInput == "help") {
            std::cout << "Available commands: " << '\n';
            std::cout << "calculator - Launch the calculator application" << '\n';
            std::cout << "guess - Launch the guess the number game" << '\n';
            std::cout << "close - Close the operating system" << '\n';
            std::cout << "help - Display this help message" << '\n';
            std::cout << "logout - Logout and return to the login screen" << '\n';
        } else if (vUserInput == "logout"){
            operatingSystemStartup();
            return 1;
        } else {
            std::cout << "Invalid command. Type 'help' for a list of available commands." << '\n';
        }
    }
    return 0;
}

// main
int main() {
    operatingSystemStartup();
    return 0;
}
