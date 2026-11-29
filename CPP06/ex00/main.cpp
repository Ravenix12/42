/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smariapp <smariapp@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/13 21:24:07 by smariapp          #+#    #+#             */
/*   Updated: 2026/11/21 15:54:10 by smariapp         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScalarConverter.hpp"

int main(int argc, char **argv)
{
	(void)argc;
/* 	const char *tests[] = {
		// chars
		"a", "'a'", "'5'", "~", "' '",
		// ints
		"0", "42", "-42", "+5", "127", "128", //+5 working
		"2147483647", "-2147483648",
		// floats
		"0.0f", "42.0f", "-4.2f", ".5f", "5.f",
		// doubles
		"4.2", "-0.5", "3.14159", "5.",
		// pseudo-literals
		"nan", "nanf", "+inf", "-inf", "+inff", "-inff",
		// overflow
		"2147483648", "9999999999",
		"1000000000000000000000000000000000000000.0",
		// invalid
		"", "-", "+", "abc", "42f", "4.2.0f", "4.2ff", "1e5", "--5", "'ab'", "''",
		0
	}; */

	for (int i = 1; argv[i]; i++)
	{
		std::cout << "=== [" << argv[i] << "] ===" << std::endl;
		ScalarConverter::convert(argv[i]);
		std::cout << std::endl;
	}
	return 0;
}