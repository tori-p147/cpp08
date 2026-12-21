#ifndef EASYFIND_HPP
#define EASYFIND_HPP

#include <algorithm>
#include <iterator>
#include <vector>
#include <iostream>
#include <string>

class NotFoundException : public std::exception
{
public:
    virtual const char *what() const throw()
    {
        return "Element not found";
    }
};

#include "easyfind.tpp"

#endif