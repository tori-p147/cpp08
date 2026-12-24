#include "easyfind.hpp"
#include <vector>
#include <iostream>

int main()
{
    std::vector<int> vect;
    for(int i = 0; i < 10; i++)
    {
        vect.push_back(i);
    }
    std::vector<int>::iterator iter = easyfind(vect, 3);
    std::cout << iter[0] << std::endl;
    try {
        easyfind(vect, 10);
    } catch (NotFoundException &e) {
        std::cout << e.what() << std::endl;
    }
    
    return (0);
}