template <typename T>
Array<T>::Array() : array(NULL), size(0) {}

template <typename T>
Array<T>::Array(unsigned int n) : array(new T[n]) , size(n) {}

template <typename T>
Array<T>::Array(const Array &other) : array(new T[other.size]), size(other.size)
{
    for (unsigned int i = 0; i < size; i++)
        array[i] = other.array[i];
}

template <typename T>
Array<T> &Array<T>::operator=(const Array &other)
{
    if (this != &other)
    {
         T* newArray = new T[other.size];
        for (unsigned int i = 0; i < other.size; i++)
            newArray[i] = other.array[i];
        delete[] array;
        array = newArray;
        size = other.size;
    }
    return *this;
}

template <typename T>
Array<T>::~Array()
{
    delete[] array;
}

template <typename T>
unsigned int Array<T>::getSize() const
{
    return size;
}

template <typename T>
T &Array<T>::operator[](unsigned int index)
{
    if (index >= size)
        throw std::out_of_range("Index out of range");
    return array[index];
}

template <typename T>
const T &Array<T>::operator[](unsigned int index) const
{
    if (index >= size)
        throw std::out_of_range("Index out of range");
    return array[index];
}