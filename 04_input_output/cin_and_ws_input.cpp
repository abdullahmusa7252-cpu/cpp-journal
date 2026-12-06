#include<iostream>

    // cout (insertion operator)
    // cin (extraction operator)

int main() {

    std::string name;
    int age;

    std::cout << "What is your age? ";
    std::cin >> age;

    //in order to aviod the conflicts or whitespaces we will use std::ws 
    //so that way even if we change the order sequence of the question
    //we wont face in problem in c++ code!
    
    std::cout << "What is your name? ";
    std::getline(std::cin >> std::ws, name);
    
    std::cout << "Hello, " << name << '!' << std::endl;
    std::cout << "You are " << age << " years old." << std::endl;

    return 0;
}


