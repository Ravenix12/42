/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Base.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smariapp <smariapp@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 19:47:38 by smariapp          #+#    #+#             */
/*   Updated: 2026/11/29 20:38:49 by smariapp         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Base.hpp"
#include "A.hpp"
#include "B.hpp"
#include "C.hpp"

Base::~Base() {}

Base * generate(void){
	int random_num = (std::rand() % 3);

	switch (random_num) {
		case 0:
			return new A();
		case 1:
			return new B();
		default:
			return new C();
	}
}

void identify(Base *p)
{
	if (dynamic_cast<A *>(p))
		std::cout << "A is the identified type" << std::endl;
	else if (dynamic_cast<B *>(p))
		std::cout << "B is the identified type" << std::endl;
	else if (dynamic_cast<C *>(p))
		std::cout << "C is the identified type" << std::endl;
	else
		std::cout << "unknown type" << std::endl;
}

void identify(Base &p)
{
	try
	{
		(void)dynamic_cast<A &>(p);
		std::cout << "A is the identified type" << std::endl;
		return;
	}
	catch (std::exception &) {}

	try
	{
		(void)dynamic_cast<B &>(p);
		std::cout << "B is the identified type" << std::endl;
		return;
	}
	catch (std::exception &) {}

	try
	{
		(void)dynamic_cast<C &>(p);
		std::cout << "C is the identified type" << std::endl;
		return;
	}
	catch (std::exception &) {}

	std::cout << "unknown type" << std::endl;
}
