#include <iostream>
#include <stdexcept>
#include "table.h"

int main()
{
    try
    {
        auto test = table<int>(2, 3);
        test[0][0] = 4;
        std::cout << test[0][0];
       
    }
    catch (const std::out_of_range& e)
    {
        std::cerr << "Error: " << e.what() << std::endl;
    }

    return EXIT_SUCCESS;
}
