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

class Awesome
{
	private:
		int _n;

	public:
		Awesome(int n = 0) : _n(n) {}

		void increment()
		{
			_n++;
		}

		int get() const
		{
			return _n;
		}
};

std::ostream& operator<<(std::ostream& os, const Awesome& a)
{
	os << a.get();
	return os;
}

void incrementAwesome(Awesome &a)
{
	a.increment();
}

int main()
{
	std::cout << "========== INT ARRAY ==========" << std::endl;

	int numbers[] = {1, 2, 3, 4, 5};

	citer(numbers, 5, print);

	std::cout << "--- after increment ---" << std::endl;

	iter(numbers, 5, increment);

	citer(numbers, 5, print);

	std::cout << "\n========== DOUBLE ARRAY ==========" << std::endl;

	double doubles[] = {1.1, 2.2, 3.3};

	citer(doubles, 3, print);

	std::cout << "\n========== CHAR ARRAY ==========" << std::endl;

	char chars[] = {'a', 'b', 'c', 'd'};

	citer(chars, 4, print);

	std::cout << "\n========== STRING ARRAY ==========" << std::endl;

	std::string words[] = {"hello", "world", "42"};

	citer(words, 3, print);

	std::cout << "\n========== EMPTY STRING ARRAY ==========" << std::endl;

	std::string empty[] = {"", "", ""};

	citer(empty, 3, print);

	std::cout << "\n========== AWESOME CLASS ==========" << std::endl;

	Awesome arr[] = {Awesome(10), Awesome(20), Awesome(30)};

	citer(arr, 3, print);

	std::cout << "--- after increment ---" << std::endl;

	iter(arr, 3, incrementAwesome);

	citer(arr, 3, print);

	return 0;
}