#ifndef ITER_H
#define ITER_H

#include <cstddef>

template <typename T, typename Func>
void  iter (T *array, std::size_t length, Func func)
{
	for (std::size_t i = 0; i < length; i++)
		func(array[i]);
}

#endif