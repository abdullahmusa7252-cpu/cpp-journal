#include<iostream>

// This file contains arithmetic operators
// Arithmetic operators = return the result of specific arithmetic operation
// Arithmetic operations = (+, -, *, /, %)

int main() {

    int students = 6 - 5 + 4 * 3 / 2; // Here, the order of operations is followed (parentheses, exponents, multiplication/division, addition/subtraction)

    //We can try remove each // and see the result of each operation

    //students = students - 1;
    //students -= 1;
    //students--;

    //students = students + 1;
    //students += 1;
    //students++;

    //students = students * 2;
    //students *= 2;

    //students = students / 2;
    //students /= 2;

    //students = students % 3; "Here '%' is the modulus operator, it returns the remainder of the division of students by 3"
    //students %= 3;

    
    std::cout << students << std::endl;

    return 0;
}