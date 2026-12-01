#ifndef HEADER_H
#define HEADER_H
#include <iostream>
#include <vector>

namespace squaring
{
	template <typename T>
	T square(T a)
	{
		return a * a;
	}

	template <typename T>
	std::vector<T> square(std::vector<T> a)
	{
		for (T& i : a)
		{
			i = i * i;			
		}
		return a;
	};

}

#endif 