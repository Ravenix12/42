#ifndef ARRAY_HPP
#define ARRAY_HPP

#include <cstddef>
#include <cstdlib>
#include <exception>
#include <iostream>
#include <string>

template <typename T>
class Array
{
private:
    T            *data;
    unsigned int  _size;

public:
    Array();
    Array(unsigned int n);
    Array(const Array &other);
    Array &operator=(const Array &other);
    ~Array();

    T &operator[](unsigned int i);
    const T &operator[](unsigned int i) const; //read only
    unsigned int   size() const;

    class OutOfBoundsException : public std::exception
    {
    public:
        virtual const char *what() const throw();
    };
};

template <typename T>
Array<T>::Array() : data(NULL),   _size(0) {}

template <typename T>
Array<T>::Array(unsigned int n) : data(NULL),   _size(n)  {
	if (n > 0)
        data = new T[n]();
}

template <typename T>
Array<T>::Array(const Array &other) : data(NULL),   _size(other._size) {
	*this = other;
}

template <typename T>
Array<T> &Array<T>::operator=(const Array &other)
{
    if (this != &other)
    {
        delete[] data;
        _size = other._size;
        data = (_size > 0) ? new T[_size]() : NULL;
        for (unsigned int i = 0; i < _size; i++)
            data[i] = other.data[i];
    }
    return *this;
}

template <typename T>
Array<T>::~Array() {
	delete[] data;
}

template <typename T>
T &Array<T>::operator[](unsigned int i) {
	if (i >= _size)
        throw OutOfBoundsException();
	return (data[i]);
}

template <typename T>
const T &Array<T>::operator[](unsigned int i) const {
	if (i >= _size)
        throw OutOfBoundsException();
	return (data[i]);
}

template <typename T>
unsigned int Array<T>::  size() const { return  _size; }


template <typename T>
const char *Array<T>::OutOfBoundsException::what() const throw()
{
    return "Index out of bounds";
}

#endif