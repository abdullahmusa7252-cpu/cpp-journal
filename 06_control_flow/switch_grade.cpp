#include <iostream>

int main()
{
    char grade;
    std::cout << "What is the letter grade? : ";
    std::cin >> grade;

    switch(grade)
    {
        case 'A' :
        std::cout << "You did great! " << std::endl;
        break;
        case 'B' :
        std::cout << "You did good. " << std::endl;
        break;
        case 'C' :
        std::cout << "You did okay. " << std::endl;
        break;
        case 'D' :
        std::cout << "You did not do good. " << std::endl;
        break;
        case 'F' :
        std::cout << "Better luck next time !" << std::endl;
        break;
        default:
        std::cout << "Enter grade a from (A-F) " << std::endl;
        break;
    }

    return 0;
}