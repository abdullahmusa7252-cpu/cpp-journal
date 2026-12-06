#include<iostream>

    // cout (insertion operator)
    // cin (extraction operator)

int main() {

    std::string name;
    int age;

    std::cout << "What is your name? ";
    std::getline(std::cin, name); //using getline function
    
    std::cout << "What is your age? ";
    std::cin >> age;
    
    std::cout << "Hello, " << name << '!' << std::endl;
    std::cout << "You are " << age << " years old." << std::endl;

    return 0;
}


