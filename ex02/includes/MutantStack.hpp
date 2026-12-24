#ifndef MUTANT_HPP
#define MUTANT_HPP

#include <stack>

template <typename T>
class MutantStack : public std::stack<T> {

    public:
        typedef typename std::stack<T>::container_type::iterator iterator;

        bool empty() const;
        void push(const T& x);
        void pop();
        //return nested types of stack class
        typename std::stack<T>::size_type size() const;
        typename std::stack<T>::reference top();
        typename std::stack<T>::const_reference top() const;

        iterator begin();
        iterator end();
};

#include "MutantStack.tpp"

#endif
