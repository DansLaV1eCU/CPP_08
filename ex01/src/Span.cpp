#include "Span.hpp"

#include <algorithm>

Span::Span( void ) : _maxSize(0), _numbers()
{
}

Span::Span( unsigned int N ) : _maxSize(N), _numbers()
{
}

Span::Span( const Span& other ) : _maxSize(0), _numbers()
{
	*this = other;
}

Span& Span::operator=( const Span& other )
{
	if (this != &other)
	{
		this->_maxSize = other._maxSize;
		this->_numbers = other._numbers;
	}
	return *this;
}

Span::~Span( void )
{
}

void Span::addNumber( int number )
{
	if (this->_numbers.size() >= this->_maxSize)
	{
		throw FullSpanException();
	}
	this->_numbers.push_back(number);
}

unsigned int Span::shortestSpan( void ) const
{
	if (this->_numbers.size() < 2)
	{
		throw NoSpanException();
	}

	std::vector<int> sorted(this->_numbers);
	std::sort(sorted.begin(), sorted.end());

	unsigned int shortest = static_cast<unsigned int>(static_cast<long>(sorted[1]) - static_cast<long>(sorted[0]));
	for (std::vector<int>::size_type i = 2; i < sorted.size(); ++i)
	{
		unsigned int diff = static_cast<unsigned int>(static_cast<long>(sorted[i]) - static_cast<long>(sorted[i - 1]));
		if (diff < shortest)
		{
			shortest = diff;
		}
	}
	return shortest;
}

unsigned int Span::longestSpan( void ) const
{
	if (this->_numbers.size() < 2)
	{
		throw NoSpanException();
	}

	int minVal = *std::min_element(this->_numbers.begin(), this->_numbers.end());
	int maxVal = *std::max_element(this->_numbers.begin(), this->_numbers.end());

	return (static_cast<unsigned int>(static_cast<long>(maxVal) - static_cast<long>(minVal)));
}

const char* Span::FullSpanException::what( void ) const throw()
{
	return "Span is full";
}

const char* Span::NoSpanException::what( void ) const throw()
{
	return "Not enough numbers to compute a span";
}
