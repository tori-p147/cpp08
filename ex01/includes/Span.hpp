#ifndef SPAN_HPP
#define SPAN_HPP

#include <limits>
#include <algorithm>
#include <vector>
#include <iostream>
#include <string>
#include <iterator>

class Span {
    private:
        unsigned int _n;
        std::vector<int> _nums;
    
    public:
        Span(unsigned int n);
        ~Span();  
        void addNumber(int num);
        void addNumber(std::vector<int>::iterator start, std::vector<int>::iterator end);

        int shortestSpan() const;
        int longestSpan() const;

    class RangeNotFoundException : public std::exception {
        public:
            const char *what() const throw() {
                return "Range not found";
            }
    };

    class AddElementsException : public std::exception {
        public:
            const char *what() const throw() {
                return "Add Elements overflow";
            }
    };
};

#endif
