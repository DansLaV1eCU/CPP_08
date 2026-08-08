#ifndef SPAN_TPP
#define SPAN_TPP

#include <iterator> // Required for std::distance
#include <stdexcept>

template <typename InputIterator>
void Span::addNumber( InputIterator begin, InputIterator end )
{
    // Calculate how many elements we are trying to add
    unsigned int distance = std::distance(begin, end);

    // Check if adding them would exceed the maximum size
    if (this->_numbers.size() + distance > this->_maxSize)
    {
        throw FullSpanException();
    }

    // Use the highly optimized STL insert method to append the range directly
    this->_numbers.insert(this->_numbers.end(), begin, end);
}

#endif