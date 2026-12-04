#include "iter.hpp"

void makeItZeroInt(int &i)
{
	i = 0;
}

void makeItZeroStr(std::string &str)
{
	for (size_t i = 0; i < str.length(); i++)
		str[i] = '0';
}

void isItZero(const std::string &str)
{
	for (size_t i = 0; i < str.length(); i++)
		std::cout << str[i] << " : " << ((str[i] == '0') ? "yes, it is a zero!" : "n0, it isn't a zer0") << std::endl;
}

template <typename T>
void print(T const &x)
{
	std::cout << x << std::endl;
}

int main(void)
{
	int int_arr[] = {1, 2, 3};

	::iter(int_arr, 3, makeItZeroInt);
	for (int i = 0; i < 3; i++)
		std::cout << int_arr[i] << std::endl;
	std::cout << "---------------------" << std::endl;
	std::string str_arr[] = {"Hello", "World", "!"};
	::iter(str_arr, 3, makeItZeroStr);
	for (int i = 0; i < 3; i++)
		std::cout << str_arr[i] << std::endl;
	std::cout << "---------------------" << std::endl;
	std::string new_str_arr[] = {"000", "0a0", "!"};
	const std::string const_str_arr[] = {"0", "1"};
	::iter(new_str_arr, 3, isItZero);
	::iter(const_str_arr, 2, isItZero);
	std::cout << "---------------------" << std::endl;
	std::string template_arr[] = {"000", "0a0", "!"};
	::iter(template_arr, 3, print<std::string>);
	return 0;
}