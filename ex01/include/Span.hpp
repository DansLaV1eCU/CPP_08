#ifndef SPAN_HPP
#define SPAN_HPP

#include <exception>
#include <vector>

class Span
{
public:
	Span( void );
	Span( unsigned int N );
	Span( const Span& other );
	Span& operator=( const Span& other );
	~Span( void );

	void addNumber( int number );
	template <typename InputIterator>
	void addNumber( InputIterator begin, InputIterator end );
	unsigned int shortestSpan( void ) const;
	unsigned int longestSpan( void ) const;

	class FullSpanException : public std::exception
	{
	public:
		virtual const char* what( void ) const throw();
	};

	class NoSpanException : public std::exception
	{
	public:
		virtual const char* what( void ) const throw();
	};

private:
	unsigned int _maxSize;
	std::vector<int> _numbers;
};

#include "Span.tpp"

#endif
