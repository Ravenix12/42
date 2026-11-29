/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScalarConverter.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smariapp <smariapp@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/22 21:58:05 by smariapp          #+#    #+#             */
/*   Updated: 2026/11/21 17:48:38 by smariapp         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScalarConverter.hpp"

ScalarConverter::ScalarConverter() {}
ScalarConverter::ScalarConverter(ScalarConverter const &other) { 
	(void)other; 
}
ScalarConverter &ScalarConverter::operator=(ScalarConverter const &other) { 
	(void)other; 
	return *this; 
}
ScalarConverter::~ScalarConverter() {}

bool isDigit(std::string const &literal)
{
	if (literal[0] >= '0' && literal[0] <= '9')
		return true;
	return false;
}
//1: digit, 2: visible 3:invisible 0:invalid 
int isChar(std::string const &literal)
{
	size_t ssize = literal.size();

	if (ssize == 1 && !isDigit(&(literal[0])))
		return 1;
	if (ssize == 3 && literal[0] == '\'' && literal[2] == '\'')
	{
		if (literal[1] >= 32 && literal[1] <= 126)
			return 2;
		return 3;
	}
	return 0;
}

int isInt(std::string const &literal)
{
	size_t i = 0;
	long num = 0;
	int sign = 0;
	size_t ssize = literal.size();
	if (literal[0] == '-' || literal[0] == '+')
	{
		sign = 1;
		i++;
	}
	if (ssize - sign > 10 || i == ssize)
		return 0;
	while (i < ssize)
	{
		if ((!sign && (num > 2147483647)) || (sign && (num > 2147483648)) || (!isDigit(&(literal[i]))))
			return 0;
		if (isDigit(&(literal[i])))
			num = num * 10 + literal[i] - '0';
		i++;
	}
	return 1;
}

int isFloat (std::string const &literal)
{
	size_t i = 0;
	size_t digits = 0;
	int sign = 0;
	int point = 0;
	size_t ssize = literal.size();
	if (literal[0] == '-' || literal[0] == '+')
	{
		sign = 1;
		i++;
	}
	if (ssize < 2 || literal[ssize - 1] != 'f')
		return 0;
	for (; i < ssize - 1; i++)
	{
		if (literal[i] == '.')
		{
			if (point)
				return false;
			point = true;
		}
		else if (literal[i] >= '0' && literal[i] <= '9')
			digits++;
		else
			return false;
	}
	if (!point || digits == 0)
		return false;
	double v = std::strtod(literal.c_str(), NULL);
	return v >= -FLT_MAX && v <= FLT_MAX;
}

int isDouble (std::string const &literal)
{
	size_t i = 0;
	size_t digits = 0;
	int sign = 0;
	int point = 0;
	size_t ssize = literal.size();
	if (literal[0] == '-' || literal[0] == '+')
	{
		sign = 1;
		i++;
	}
	if (ssize < 2)
		return 0;
	for (; i < ssize; i++)
	{
		if (literal[i] == '.')
		{
			if (point)
				return false;
			point = true;
		}
		else if (literal[i] >= '0' && literal[i] <= '9')
			digits++;
		else
			return false;
	}
	if (!point || digits == 0)
		return false;
	double v = std::strtod(literal.c_str(), NULL);
	return v >= -DBL_MAX && v <= DBL_MAX;
}

void special(std::string const &literal)
{
	size_t ssize = literal.size();
	std::string fLiteral;
	std::string dLiteral;

	if (literal == "inff" || literal == "+inff" || literal == "-inff" || literal == "nanf") {
		fLiteral = literal;
		dLiteral = literal;
		dLiteral.erase(ssize - 1);
	}
	else {
		fLiteral = literal + 'f';
		dLiteral = literal;
	}
	std::cout << "char: impossible\nint: impossible\nfloat: " << fLiteral << "\ndouble: " << dLiteral << std::endl;
}

//d!=d is for NaN check
static void printAll(double d, std::string const &str)
{
	// char
	std::cout << "char: ";
	if (d != d || d <= -1.0 || d >= 128.0)
		std::cout << "impossible";
	else
	{
		char c = static_cast<char>(d);
		if (c < 32 || c == 127)
			std::cout << "Non displayable";
		else
			std::cout << "'" << c << "'";
	}
	std::cout << std::endl;

	// int
	std::cout << "int: ";
	if (d != d || d < -2147483648.0 || d > 2147483647.0)
		std::cout << "impossible";
	else
		std::cout << static_cast<int>(d);
	std::cout << std::endl;

	// float and double
	int dotPos = (int)str.find('.');
	int precision;
    if (dotPos == (int)std::string::npos || dotPos == (int)str.length())
        precision = 1;
	else 
		precision = std::min((int)str.length() - dotPos - 1 , 6);
	std::cout << std::fixed << std::setprecision(precision);
	std::cout << "float: ";
	if (d < -FLT_MAX || d > FLT_MAX)
		std::cout << "impossible";
	else
		std::cout << static_cast<float>(d) << "f";
	std::cout << std::endl;
	std::cout << "double: " << d << std::endl;
}

void ScalarConverter::convert(std::string const &literal){
	double d;

	if (literal == "inf" || literal == "+inf" || literal == "-inf" || literal == "nan" || literal == "inff" || literal == "+inff" || literal == "-inff" || literal == "nanf")
		return (special(literal));
	if (isChar(literal))
	{
		char c = (literal.size() == 3) ? literal[1] : literal[0];
		d = static_cast<double>(static_cast<unsigned char>(c));
	}
	else if (isInt(literal) || isFloat(literal) || isDouble(literal))
		d = std::strtod(literal.c_str(), NULL);
	else
	{
		std::cout << "Invalid literal" << std::endl;
		return;
	}
	printAll(d, literal);
}
