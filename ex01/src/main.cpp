#include <iostream>
#include <vector>

#include "Span.hpp"

static void printResult( const char* label, unsigned int value )
{
	std::cout << label << value << std::endl;
}

int main( void )
{
	Span sp(5);
	sp.addNumber(6);
	sp.addNumber(3);
	sp.addNumber(17);
	sp.addNumber(9);
	sp.addNumber(11);
	printResult("shortest: ", sp.shortestSpan());
	printResult("longest: ", sp.longestSpan());

	std::vector<int> bulk;
	for (int i = 0; i < 10000; ++i)
	{
		bulk.push_back(i * 2);
	}

	Span big(10000);
	big.addNumber(bulk.begin(), bulk.end());
	printResult("big shortest: ", big.shortestSpan());
	printResult("big longest: ", big.longestSpan());

	try
	{
		sp.addNumber(42);
	}
	catch (const std::exception& e)
	{
		std::cout << e.what() << std::endl;
	}

	try
	{
		Span empty(2);
		printResult("empty shortest: ", empty.shortestSpan());
	}
	catch (const std::exception& e)
	{
		std::cout << e.what() << std::endl;
	}

	return 0;
}
