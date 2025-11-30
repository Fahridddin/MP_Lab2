// Q1

#include <iostream>

// The main function is the entry point of a C++ program.
// Its signature for handling command-line arguments is:
// int main(int argc, char* argv[])
// Java’s equivalent is: public static void main(String[] args)
int main(int argc, char* argv[]) {
    std::cout << "Number of arguments received: " << argc << std::endl;

    std::cout << "Arguments are:" << std::endl;
    for (int i = 0; i < argc; ++i) {
        // argv[0] is always the name of the program itself
        std::cout << "Argument " << i << ": " << argv[i] << std::endl;
    }

    // A return value of 0 typically indicates successful execution
    return 0;
}

// Q1

#include <iostream>

int main() {
    int a = 10;
    int b = 20;

    std::cout << "Before swap: a = " << a << ", b = " << b << std::endl;

    // Swapping using arithmetic operations. This logic works in both C++ and Java.
    a = a + b; // a becomes 30
    b = a - b; // b becomes 10 (30 - 20)
    a = a - b; // a becomes 20 (30 - 10)

    std::cout << "After swap: a = " << a << ", b = " << b << std::endl;

    return 0;
}


// Control Flow

// Q1
#include <iostream>

int main() {
    int n1 = 0, n2 = 1, nextTerm = 0;

    std::cout << "First 10 Fibonacci numbers: ";

    for (int i = 1; i <= 10; ++i) {
        if (i == 1) {
            std::cout << n1 << " ";
            continue;
        }
        if (i == 2) {
            std::cout << n2 << " ";
            continue;
        }
        nextTerm = n1 + n2;
        n1 = n2;
        n2 = nextTerm;

        std::cout << nextTerm << " ";
    }
    std::cout << std::endl;

    return 0;
}

// Functions / Methods

// Q1

#include <iostream>
#include <string>
#include <algorithm> // For std::equal

bool isPalindrome(const std::string& str) {
    // Compare the first half with the reverse of the second half.
    return std::equal(str.begin(), str.begin() + str.size() / 2, str.rbegin());
}

int main() {
    std::cout << "madam is palindrome? "
              << (isPalindrome("madam") ? "true" : "false") << std::endl;
    std::cout << "hello is palindrome? "
              << (isPalindrome("hello") ? "true" : "false") << std::endl;
    return 0;
}

// Q1
#include <iostream>
int main() {
    int x = 5; 
    std::cout << "Comments provide context." << std::endl;

    return 0;
}

// Classes

// Q1

#include <iostream>

class BankAccount {
private:
    double balance;

public:
    // Constructor to initialize the balance
    BankAccount(double initialBalance) {
        if (initialBalance >= 0) {
            balance = initialBalance;
        } else {
            balance = 0;
        }
    }

    // Method to add money to the account
    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
        }
    }

    // Method to view the current balance
    double getBalance() {
        return balance;
    }
};

int main() {
    BankAccount myAccount(100.50);
    std::cout << "Initial balance: " << myAccount.getBalance() << std::endl;

    myAccount.deposit(50.25);
    std::cout << "Balance after deposit: " << myAccount.getBalance() << std::endl;

    return 0;
}

// Enums

// Q1
#include <iostream>
#include <string>

enum class Season {
    SPRING,
    SUMMER,
    AUTUMN,
    WINTER
};

std::string recommendActivity(Season currentSeason) {
    switch (currentSeason) {
        case Season::SPRING: return "Plant flowers";
        case Season::SUMMER: return "Go to the beach";
        case Season::AUTUMN: return "Rake leaves";
        case Season::WINTER: return "Build a snowman";
        default:             return "Rest";
    }
}

int main() {
    Season now = Season::AUTUMN;
    std::cout << "It's autumn! Let's: " << recommendActivity(now) << std::endl;
    return 0;
}

// Inheritance

// Q1
#include <iostream>

// Base class (Superclass)
class Vehicle {
public:
    void startEngine() {
        std::cout << "Engine has started." << std::endl;
    }
};

// Derived class (Subclass)
class Car : public Vehicle {
public:
    void drive() {
        std::cout << "The car is moving." << std::endl;
    }
};

int main() {
    Car myCar;
    myCar.startEngine(); // Inherited from Vehicle
    myCar.drive();       // Defined in Car
    return 0;
}

// Mixins (Flutter), Multiple Inheritance (C++), Interfaces

// Q1
#include <iostream>
#include <string>

// A base class that must be implemented by anything that wants to be printable
class IStringable {
public:
    virtual std::string toString() const = 0;
    virtual ~IStringable() = default;
};

// "Mixin" class that provides functionality to any IStringable
class Printable {
public:
    void print(const IStringable& obj) {
        std::cout << obj.toString() << std::endl;
    }
};

// Book must implement the IStringable contract
class Book : public IStringable {
private:
    std::string title;
    std::string author;
public:
    Book(std::string t, std::string a) : title(t), author(a) {}

    std::string toString() const override {
        return "'" + title + "' by " + author;
    }
};

int main() {
    Book myBook("The Hobbit", "J.R.R. Tolkien");
    Printable p;
    p.print(myBook); // Use the printable functionality on the book
    return 0;
}

// Polymorphism

// Q1
#include <iostream>
#include <vector>
#include <memory> // For std::unique_ptr

class Shape {
public:
    virtual double getArea() const = 0;   // Pure virtual function
    virtual ~Shape() = default;           // Virtual destructor
};

class Rectangle : public Shape {
    double w, h;
public:
    Rectangle(double width, double height) : w(width), h(height) {}
    double getArea() const override { return w * h; }
};

class Circle : public Shape {
    double r;
public:
    Circle(double radius) : r(radius) {}
    double getArea() const override { return 3.14159 * r * r; }
};

int main() {
    std::vector<std::unique_ptr<Shape>> shapes;
    shapes.push_back(std::make_unique<Rectangle>(10, 5));
    shapes.push_back(std::make_unique<Circle>(3));

    for (const auto& shape : shapes) {
        // The correct getArea() is called based on the object’s actual type
        std::cout << "Area: " << shape->getArea() << std::endl;
    }
    return 0;
}

// Async Operations

// Q1
#include <iostream>
#include <future>
#include <numeric> // For std::accumulate (not strictly needed here)

long long calculateSum() {
    long long sum = 0;
    for (long long i = 1; i <= 1000000000; ++i) {
        sum += i;
    }
    return sum;
}

int main() {
    std::cout << "Main thread: Starting calculation..." << std::endl;

    // std::async launches the task, returning a std::future
    std::future<long long> sumFuture = std::async(std::launch::async, calculateSum);

    std::cout << "Main thread: Waiting for result..." << std::endl;

    // .get() blocks until the future has a value and returns it
    long long result = sumFuture.get();

    std::cout << "Main thread: The calculated sum is: " << result << std::endl;

    return 0;
}

// Exceptions

// Q1
#include <iostream>
#include <stdexcept> // For std::invalid_argument

void processAge(int age) {
    if (age < 0) {
        throw std::invalid_argument("Age cannot be negative.");
    }
    std::cout << "Age processed successfully: " << age << std::endl;
}

int main() {
    int userAge = -5;
    try {
        std::cout << "Processing age: " << userAge << std::endl;
        processAge(userAge);
    }
    catch (const std::invalid_argument& e) {
        // Catches the specific exception type
        std::cerr << "Error: " << e.what() << std::endl;
    }

    std::cout << "Program continues." << std::endl;
    return 0;
}

// Dummy main so this file can compile if needed

int main() {
    return 0;
}