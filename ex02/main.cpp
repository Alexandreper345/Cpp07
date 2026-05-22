#include "Array.hpp"
#include <iostream>

int main()
{
    try
    {
        Array<int> numbers(5);

        for (unsigned int i = 0; i < numbers.getSize(); i++)
            numbers[i] = i * 10;

        std::cout << "Original array:" << std::endl;
        for (unsigned int i = 0; i < numbers.getSize(); i++)
            std::cout << numbers[i] << std::endl;

        std::cout << "-------------------" << std::endl;

        Array<int> copy(numbers);

        copy[0] = 999;

        std::cout << "Copy array:" << std::endl;
        for (unsigned int i = 0; i < copy.getSize(); i++)
            std::cout << copy[i] << std::endl;

        std::cout << "-------------------" << std::endl;

        std::cout << "Original after copy modification:" << std::endl;
        for (unsigned int i = 0; i < numbers.getSize(); i++)
            std::cout << numbers[i] << std::endl;

        std::cout << "-------------------" << std::endl;

        std::cout << numbers[42] << std::endl;
    }
    catch (const std::exception &e)
    {
        std::cout << "Exception: " << e.what() << std::endl;
    }

    return 0;
}