#ifndef ITER_HPP
#define ITER_HPP

#include <iostream>
#include <string>
#include <cstddef>

template <class T_array, class T_function> void iter(T_array *arr, const size_t length, T_function fn) {
	for (size_t i = 0; i < length; i++) 
		fn(arr[i]);
}

#endif