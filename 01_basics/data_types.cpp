#include<iostream>
#include<string>

int main() {
    // age (whole integer)
    int age = 25;
    int year = 2026;
    int day = 7;
    std::cout << "Age: " << age << std::endl;
    std::cout << "Year: " << year << std::endl;
    std::cout << "Day: " << day << std::endl;
    
    // double (number with decimal point)
    double pi = 3.14159;
    double e = 2.71828;
    double gravity = 9.81;

    std::cout << "Pi: " << pi << std::endl;
    std::cout << "Euler's number: " << e << std::endl;
    std::cout << "Gravity: " << gravity << std::endl;

    //char (single character)
    char grade = 'A';
    char initial = 'J';
    char symbol = '#';

    std::cout << "Grade: " << grade << std::endl;
    std::cout << "Initial: " << initial << std::endl;
    std::cout << "Symbol: " << symbol << std::endl;

    //bool (true or false)
    bool Student = true;
    bool Raining = false;
    bool Weekend = true;

    std::cout << "Is the student enrolled? " << Student << std::endl;
    std::cout << "Is it raining? " << Raining << std::endl;
    std::cout << "Is it the weekend? " << Weekend << std::endl;

    //string (object that represents a sequence of characters)
    std::string name = "John";
    std::string city = "New York";
    std::string weekend = "Saturday";

    std::cout << "Hello " << name << std::endl;
    std::cout << "Do you live around " << city << "?" << std::endl;
    std::cout << "What are your plans for " << weekend << "?" << std::endl;
    
    
    return 0;
}