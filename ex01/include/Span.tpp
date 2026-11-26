#ifndef SPAN_TPP
#define SPAN_TPP

#include <iterator>

template <typename InputIterator>
void Span::addNumber( InputIterator begin, InputIterator end )
{
    unsigned int distance = std::distance(begin, end);

    if (this->_numbers.size() + distance > this->_maxSize)
    {
        throw FullSpanException();
    }

    this->_numbers.insert(this->_numbers.end(), begin, end);
}

#endif