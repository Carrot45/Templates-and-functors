#include <iostream>
#include <vector>
#include <algorithm> // Для std::for_each

template <typename T>
T get_sum(const std::vector<T>& numbers)
{
    T sum = 0;
    std::for_each(numbers.begin(), numbers.end(), [&sum](const T& num) {
        if (num % 3 == 0)
        {
            sum += num;
        }
        });
    return sum;
}

template <typename T>
size_t get_count(const std::vector<T>& numbers)
{
    size_t count = 0;
    std::for_each(numbers.begin(), numbers.end(), [&count](const T& num) {
        if (num % 3 == 0)
        {
            count++;
        }
        });
    return count;
}

template <typename T>
void print_vector(const std::vector<T>& vec)
{
    for (const T& i : vec)
    {        
        std::cout << i << " ";
    }
    std::cout << std::endl;
}


int main()
{
    std::vector<int> numbers = { 4, 1, 3, 6, 25, 54 };
    std::cout << "[IN]: ";
    print_vector(numbers);
    std::cout << "[OUT]: get_sum() = " << get_sum(numbers) << std::endl;     
    std::cout << "[OUT]: get_count() = " << get_count(numbers) << std::endl; 
        
    return 0;
}
