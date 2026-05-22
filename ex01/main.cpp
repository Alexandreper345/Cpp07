#include "iter.hpp"

template <typename T>
void print(const T &value)
{
    std::cout << value << std::endl;
}

template <typename T>
void increment(T &value)
{
    value++;
}

int main()
{
    int numbers[] = {1, 2, 3, 4, 5};
    std::string words[] = {"hello", "world"};

    citer(numbers, 5, print);
    std::cout << "----" << std::endl;

    iter(numbers, 5, increment);
    citer(numbers, 5, print);

    std::cout << "----" << std::endl;

    citer(words, 2, print);

    return 0;
}