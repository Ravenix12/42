#ifndef SERIALISER_HPP
#define SERIALISER_HPP

#include "iostream"
#include "string"
#include <stdint.h>

struct Data
{
	int num;
};

class Serializer{
	private:
        Serializer();
        Serializer(Serializer const &other);
        Serializer &operator=(Serializer const &other);
        ~Serializer();

	public:
		static uintptr_t serialize(Data* ptr);
		static Data* deserialize(uintptr_t raw);
};

#endif