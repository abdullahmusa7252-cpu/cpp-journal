#include <iostream>
// 1:14:20
int main()
{
    // ternary operator ?: = replacement to an if/else statement
    // condtion ? expression 1 : expression 2; 

    int grade = 75;

    if(grade >= 60)
    {
        std::cout << "You Pass!!" << std::endl; 
    }
    else 
    {
        std::cout << "You Failed.";
    }

    return 0;
}