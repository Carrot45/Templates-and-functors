#include <iostream>
#include <vector>
#include <algorithm> // Для std::for_each

class Counter_3
{
private:
    int counter{};
    unsigned sum{};
public:
    template <typename T>
    void operator()(const std::vector<T>& numbers)
    {
        std::for_each(numbers.begin(), numbers.end(), [this](const T& num)
            {
                if (num % 3 == 0)
                {
                    sum += num;
                    ++counter;
                }
            });
    }
    unsigned get_sum()
    {
        return sum;
    }
    int get_counter()
    {
        return counter;
    }
};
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
    Counter_3 example;
    example(numbers);
    std::cout << "[IN]: ";
    print_vector(numbers);
    std::cout << "[OUT]: get_sum() = " << example.get_sum() << std::endl;     
    std::cout << "[OUT]: get_count() = " << example.get_counter() << std::endl;
        
    return 0;
}
