#include "Whatever.hpp"
#include <string>

int main(void)
{
	int a = 2;
	int b = 3;
	int x = 3;
	::swap(a, b);
	std::cout << "a = " << a << ", b = " << b << std::endl;
	std::cout << "min( a, b ) = " << ::min(a, b) << std::endl;
	std::cout << "max( a, b ) = " << ::max(a, b) << std::endl;
	std::string c = "chaine1";
	std::string d = "chaine2";
	std::string e = "chaine2";
	::swap(c, d);
	std::cout << "c = " << c << ", d = " << d << std::endl;
	std::cout << "min( c, d ) = " << ::min(c, d) << std::endl;
	std::cout << "max( c, d ) = " << ::max(c, d) << std::endl;
	std::cout << "e: " << &e << " c: " << &c << " max( e, c ) = " << &(::max(e, c)) << std::endl;
	std::cout << "b: " << &b << " x: " << &x << " max( b, x ) = " << &(::max(b, x)) << std::endl;
	return 0;
}