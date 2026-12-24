#include "MutantStack.hpp"

template <typename T>
bool MutantStack<T>::empty() const {
    return std::stack<T>::empty();
}

template <typename T>
typename std::stack<T>::size_type MutantStack<T>::size() const {
    return std::stack<T>::size();
}

template <typename T>
typename std::stack<T>::reference MutantStack<T>::top() {
    return std::stack<T>::top();
}

template <typename T>
typename std::stack<T>::const_reference MutantStack<T>::top() const {
    return std::stack<T>::top();
}

template <typename T>
void MutantStack<T>::push(const T &x) {
    return std::stack<T>::push(x);
}

template <typename T>
void MutantStack<T>::pop() {
    return std::stack<T>::pop();
}

template <typename T>
typename MutantStack<T>::iterator MutantStack<T>::begin() {
    // access the underlying container
    return this->c.begin();
}

template <typename T>
typename MutantStack<T>::iterator MutantStack<T>::end() {
    return this->c.end();
}
