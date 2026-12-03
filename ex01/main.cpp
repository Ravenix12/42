/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smariapp <smariapp@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/13 21:24:07 by smariapp          #+#    #+#             */
/*   Updated: 2026/11/29 19:23:16 by smariapp         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Serializer.hpp"

int main()
{

	Data d;
	d.num = 42;

	uintptr_t raw = Serializer::serialize(&d);
	Data* back = Serializer::deserialize(raw);

	std::cout << "original: " << &d << std::endl;
	std::cout << "raw:      " << raw << std::endl;
	std::cout << "back:     " << back << std::endl;

	if (back == &d)
		std::cout << "OK: same pointer" << std::endl;

	std::cout << back->num << std::endl;
	return 0;
}