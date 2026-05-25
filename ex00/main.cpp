#include "whatever.hpp"

class Awesome
{
	private:
		int n;

	public:
		Awesome(int x = 0) : n(x) {}

		bool operator<(const Awesome& other) const
		{
			return n < other.n;
		}

		bool operator>(const Awesome& other) const
		{
			return n > other.n;
		}

		int getN() const
		{
			return n;
		}
};

std::ostream& operator<<(std::ostream& os, const Awesome& a)
{
	os << a.getN();
	return os;
}

int main()
{
	std::cout << "========== INT ==========\n";

	int a = 2;
	int b = 3;

	::swap(a, b);

	std::cout << "a = " << a << ", b = " << b << std::endl;
	std::cout << "min = " << ::min(a, b) << std::endl;
	std::cout << "max = " << ::max(a, b) << std::endl;

	std::cout << "\n========== STRING ==========\n";

	std::string c = "chaine1";
	std::string d = "chaine2";

	::swap(c, d);

	std::cout << "c = " << c << ", d = " << d << std::endl;
	std::cout << "min = " << ::min(c, d) << std::endl;
	std::cout << "max = " << ::max(c, d) << std::endl;

	std::cout << "\n========== FLOAT ==========\n";

	float x = 42.42f;
	float y = -42.42f;

	std::cout << "min = " << ::min(x, y) << std::endl;
	std::cout << "max = " << ::max(x, y) << std::endl;

	std::cout << "\n========== SAME VALUES ==========\n";

	int same1 = 10;
	int same2 = 10;

	std::cout << "min = " << ::min(same1, same2) << std::endl;
	std::cout << "max = " << ::max(same1, same2) << std::endl;

	std::cout << "\n========== CUSTOM CLASS ==========\n";

	Awesome obj1(42);
	Awesome obj2(21);

	std::cout << "min = " << ::min(obj1, obj2) << std::endl;
	std::cout << "max = " << ::max(obj1, obj2) << std::endl;

	std::cout << "\n========== SELF SWAP ==========\n";

	int self = 99;

	::swap(self, self);

	std::cout << "self = " << self << std::endl;

	return 0;
}