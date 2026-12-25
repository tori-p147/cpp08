#include "Span.hpp"

Span::Span(unsigned int n) : _n(n) {

}

Span::~Span() {

}

void Span::addNumber(int num) {
    if(_nums.size() < _n)
        _nums.push_back(num);
    else
        throw AddElementsException();
}

void Span::addNumber(std::vector<int>::iterator start, std::vector<int>::iterator end) {
    if(_n - static_cast<int>(_nums.size()) >= end - start)
        _nums = std::vector<int>(start, end);
    else
        throw AddElementsException();
}

int Span::shortestSpan() const {
    std::vector<int> sorted(_nums);
    std::vector<int>::iterator iterStart = sorted.begin();
    std::vector<int>::iterator iterEnd = sorted.end();
    if (iterStart == iterEnd)
        throw RangeNotFoundException();
    std::sort(iterStart, iterEnd);
    int shortest = 0;
    int size = sorted.size();
    if (size == 2)
        return sorted[1] - sorted[0];
    if (size > 2) {
        int curr;
        for (int i = 0; i < size - 1; i++) {
            curr = sorted[i + 1] - sorted[i];
            if (shortest == 0 || (curr > 0 && curr < shortest))
                shortest = curr;
        }
    }
    if (shortest == 0)
       throw RangeNotFoundException();
    return shortest; 
}

int Span::longestSpan() const {
    std::vector<int> sorted(_nums);
    std::vector<int>::iterator iterStart = sorted.begin();
    std::vector<int>::iterator iterEnd = sorted.end();
    if (iterStart == iterEnd)
        throw RangeNotFoundException();
    std::sort(iterStart, iterEnd);
    int size = sorted.size();
    if (size == 2)
        return sorted[1] - sorted[0];
    if (size > 2) {
        return (sorted[size - 1] - sorted[0]);
    }
    throw RangeNotFoundException();
}
