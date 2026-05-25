#ifndef ARRAY_HP
#define ARRAY_HPP

#include <iostream>
#include <stdexcept>

template <typename T>
class Array
{
private:
    T *array;
    unsigned int size;
public:
    Array();
    Array(unsigned int n);
    Array(const Array &other);
    Array &operator=(const Array &other);
    ~Array();

    unsigned int getSize() const;
    T &operator[](unsigned int index);
    const T &operator[](unsigned int index) const;
};

#include "Array.tpp"
#endif