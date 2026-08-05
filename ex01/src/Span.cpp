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

int Span::shortestSpan( void ) const
{
	if (this->_numbers.size() < 2)
	{
		throw NoSpanException();
	}

	std::vector<int> sorted(this->_numbers);
	std::sort(sorted.begin(), sorted.end());

	int shortest = sorted[1] - sorted[0];
	for (std::vector<int>::size_type i = 2; i < sorted.size(); ++i)
	{
		int diff = sorted[i] - sorted[i - 1];
		if (diff < shortest)
		{
			shortest = diff;
		}
	}
	return shortest;
}

int Span::longestSpan( void ) const
{
	if (this->_numbers.size() < 2)
	{
		throw NoSpanException();
	}

	std::vector<int>::const_iterator minIt = this->_numbers.begin();
	std::vector<int>::const_iterator maxIt = this->_numbers.begin();
	for (std::vector<int>::const_iterator it = this->_numbers.begin(); it != this->_numbers.end(); ++it)
	{
		if (*it < *minIt)
		{
			minIt = it;
		}
		if (*it > *maxIt)
		{
			maxIt = it;
		}
	}
	return *maxIt - *minIt;
}

const char* Span::FullSpanException::what( void ) const throw()
{
	return "Span is full";
}

const char* Span::NoSpanException::what( void ) const throw()
{
	return "Not enough numbers to compute a span";
}
