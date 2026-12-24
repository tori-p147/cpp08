#ifndef EASYFIND_HPP
#define EASYFIND_HPP

#include <algorithm>
#include <exception>

template <typename T>
typename T::iterator easyfind(T &src, const int target);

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