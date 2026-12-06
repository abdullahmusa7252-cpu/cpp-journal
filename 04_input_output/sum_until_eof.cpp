#include<iostream>
using namespace std;

int main()
{
    int sum = 0, value = 0;
    std::cout << "Enter numbers to sum, (type 'q' or any letters to quit): " << std::endl;

    //read untill end-of-file, looking at the stream state after each read
    while (std::cin >> value)
        sum += value;



    std::cout << "Sum is: " << sum << std::endl;
    return 0;

}