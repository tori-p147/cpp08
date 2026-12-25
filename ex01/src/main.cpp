#include "Span.hpp"
#include <iostream>
#include <algorithm>

int main()
{
    std::cout << "Test 1: throw AddElemenstException" << std::endl;
    Span zeroSpan = Span(0);
    try {
        zeroSpan.addNumber(6);
    } catch (std::exception &e) {
        std::cout << e.what() << std::endl;
    }
    std::cout << "----------------------------\n" << std::endl;
    
    std::cout << "Test 2: shortestSpan() throw RangeNotFoundException" << std::endl;
    Span singletonSpan1 = Span(1);
    try {
        zeroSpan.addNumber(6);
        std::cout << singletonSpan1.shortestSpan() << std::endl;
    } catch (std::exception &e) {
        std::cout << e.what() << std::endl;
    }
    std::cout << "----------------------------\n" << std::endl;

    std::cout << "Test 3: longestSpan() throw RangeNotFoundException" << std::endl;
    Span singletonSpan2 = Span(1);
    try {
        zeroSpan.addNumber(6);
        std::cout << singletonSpan2.longestSpan() << std::endl;
    } catch (std::exception &e) {
        std::cout << e.what() << std::endl;
    }
    std::cout << "----------------------------\n" << std::endl;

    std::cout << "Test 4: found shorter and longest" << std::endl;
    Span sp = Span(5);
    sp.addNumber(6);
    sp.addNumber(3);
    sp.addNumber(17);
    sp.addNumber(9);
    sp.addNumber(11);
    std::cout << sp.shortestSpan() << std::endl;
    std::cout << sp.longestSpan() << std::endl;

    std::cout << "----------------------------\n" << std::endl;
    std::cout << "Test 5: Lot of numbers" << std::endl;
    unsigned int capacity = 1000000;
    Span spanMax = Span(capacity);
    std::vector<int> bigVec(capacity);
    for (size_t i = 0; i < capacity; i++)
        spanMax.addNumber(i);
    std::random_shuffle(bigVec.begin(), bigVec.end());
    std::cout << spanMax.shortestSpan() << std::endl;
    std::cout << spanMax.longestSpan() << std::endl;

    std::cout << "----------------------------\n" << std::endl;
    std::cout << "Test 6: Range of iterators" << std::endl;
    Span batch = Span(5);
    int nums[] = {9, 0, 17, 5, 2};
    std::vector<int> vec(nums, nums + 5);
    batch.addNumber(vec.begin(), vec.end());
    std::cout << batch.shortestSpan() << std::endl;
    std::cout << batch.longestSpan() << std::endl;

    return 0;
}
