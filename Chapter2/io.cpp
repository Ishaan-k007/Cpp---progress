# include <iostream>
# include "io.hpp"

int readNumber(){
    int number{};
    std::cout << "Enter Number: ";
    std::cin  >> number;
    return number;
};

void writeNumber(int number) {
    std::cout << "The number is " << number;
};