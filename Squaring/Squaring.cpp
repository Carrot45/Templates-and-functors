
#include <print>
#include "Header.h"

template <typename T>
void print_vector(const std::vector<T>& vec) 
{
	for (size_t i = 0; i < vec.size(); ++i)
	{
		if (i > 0)
		{
			std::cout << ", "; 
		}
		std::cout << vec[i];
	}
	std::cout << std::endl;
}

int main(int argc, char* argv[])
	{
		int in_1 = 4;
		std::cout << "[IN]: " << in_1 << std::endl;
		std::cout << "[OUT]: " << squaring::square(in_1) << std::endl;
		std::vector<int> in_2 = { -1, 4, 8 };
		std::cout << "[IN]: ";
		for (int i : in_2)
		{
			std::cout << i << ", ";
		}
		std::cout << std::endl;
		std::cout << "[OUT]: ";
		print_vector(squaring::square(in_2));		
		return EXIT_SUCCESS;
	}
   
