#include<iostream>
#include<cmath>

int main() 
{
    double a;
    double b;
    double c;

    std::cout << "Enter Side A: ";
    std::cin >> a;

    std::cout << "Enter Side B: ";
    std::cin >> b;

    a = pow(a, 2);
    b = pow(b, 2);
    c = sqrt(a + b);

    std::cout << "Side C = " << c << std::endl;

    // or we can write 
    // c = sqrt((pow(a, 2) + pow(b, 2))); 
    // then print the result!

    return 0;
}