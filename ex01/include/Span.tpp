#ifndef SPAN_TPP
#define SPAN_TPP

template <typename InputIterator>
void Span::addNumber( InputIterator begin, InputIterator end )
{
	std::vector<int> values;

	for (InputIterator it = begin; it != end; ++it)
	{
		values.push_back(*it);
	}
	if (this->_numbers.size() + values.size() > this->_maxSize)
	{
		throw FullSpanException();
	}
	for (std::vector<int>::const_iterator it = values.begin(); it != values.end(); ++it)
	{
		this->_numbers.push_back(*it);
	}
}

#endif