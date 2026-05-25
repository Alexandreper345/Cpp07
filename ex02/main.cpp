#include "Array.hpp"
#include <iostream>

class Test
{
public:
    int value;

    Test() : value(0) {}
    Test(int v) : value(v) {}

    Test(const Test& other)
    {
        value = other.value;
    }

    Test& operator=(const Test& other)
    {
        value = other.value;
        return *this;
    }
};

int main()
{
    std::cout << "========== SELF ASSIGNMENT ==========" << std::endl;
    Array<int> a(5);

    for (int i = 0; i < 5; i++)
        a[i] = i * 10;

    a = a; // 🔥 deve não quebrar

    for (int i = 0; i < 5; i++)
        std::cout << a[i] << std::endl;

    std::cout << "\n========== DEEP COPY TEST ==========" << std::endl;

    Array<int> b = a;
    b[0] = 999;

    std::cout << "A[0]: " << a[0] << " (não pode mudar)" << std::endl;
    std::cout << "B[0]: " << b[0] << std::endl;

    std::cout << "\n========== MULTIPLE COPIES ==========" << std::endl;

    Array<int> c(3);
    c[0] = 1;
    c[1] = 2;
    c[2] = 3;

    Array<int> d(c);
    Array<int> e(d);
    Array<int> f = e;

    f[0] = 777;

    std::cout << "C[0]: " << c[0] << std::endl;
    std::cout << "D[0]: " << d[0] << std::endl;
    std::cout << "E[0]: " << e[0] << std::endl;
    std::cout << "F[0]: " << f[0] << std::endl;

    std::cout << "\n========== OUT OF RANGE TEST ==========" << std::endl;

    try
    {
        std::cout << a[999] << std::endl;
    }
    catch (std::exception &e)
    {
        std::cout << "Exception caught: " << e.what() << std::endl;
    }

    std::cout << "\n========== EMPTY ARRAY ==========" << std::endl;

    Array<int> empty(0);

    try
    {
        empty[0] = 42;
    }
    catch (std::exception &e)
    {
        std::cout << "Empty array exception: " << e.what() << std::endl;
    }

    std::cout << "\n========== OBJECT ARRAY ==========" << std::endl;

    Array<Test> obj(3);

    obj[0] = Test(10);
    obj[1] = Test(20);
    obj[2] = Test(30);

    Array<Test> objCopy(obj);
    objCopy[1].value = 999;

    std::cout << "obj[1]: " << obj[1].value << std::endl;
    std::cout << "objCopy[1]: " << objCopy[1].value << std::endl;

    return 0;
}