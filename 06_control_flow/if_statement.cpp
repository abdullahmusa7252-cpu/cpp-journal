#include<iostream>

int main()
{
    // if statements = do something if a condtion is true.
    //                 if not, then don't do it. Since the condtion is false

    int age;
    std::cout << "Enter your age: ";
    std::cin >> age;
    
    if (age >= 100)
    {
        std::cout <<"Only ages limtied below 100 are to apply for NID" << std::endl;
    }
    else if(age < 1)
    {
        std::cout << "Please enter a valid age.." << std::endl;
    }
    else if(age >= 18)
    {
        std::cout << "You eligble for NID application!" << std::endl;
    }
    else 
    {
        std::cout << "You are not eligble for NID application." << std::endl;
    }


    return 0;
}


//if the code sometimes doesn't work the way you want try rearranging the serials!!