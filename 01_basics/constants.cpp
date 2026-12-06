#include<iostream>

int main() {
    /*
     
    This const keyword is used to declare a constant variable.
    Tells the compiler to prevent anything from modifying the value of the variable after it has been initialized.
    (read-only)
    
    */

    const double PI = 3.14;
    const double LIGHT_SPEED = 299792458;
    const double WIDTH = 1980;
    const double HEIGHT = 1080;

    std::cout << "Value of PI: " << PI << std::endl;
    std::cout << "Value of LIGHT_SPEED: " << LIGHT_SPEED << std::endl;
    std::cout << "Screen resolution: " << WIDTH << " x " << HEIGHT << std::endl;

    return 0;
}