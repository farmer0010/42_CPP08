#ifndef SPAN_HPP
#define SPAN_HPP

#include <vector>
#include <algorithm>
#include <exception>

class Span
{
private:
	unsigned int		_maxSize;
	std::vector<int>	_numbers;
	Span();
public:
	Span(unsigned int N);
	Span(const Span& other);
	Span& operator=(const Span& other);
	~Span();

	void addNumber(int n);
	unsigned int shortestSpan();
	unsigned int longestSpan();

	template <typename Iterator>
	void addNumbers(Iterator begin, Iterator end)
	{
		unsigned int count = std::distance(begin, end);
		if(_numbers.size() + count > _maxSize)
		{
			throw FullException();
		}
		_numbers.insert(_numbers.end(), begin, end);
	}

	class FullException : public std::exception{
		public:
			virtual const char* what() const throw();
	};

	class NoSpanException : public std::exception{
		public:
			virtual const char* what() const throw();
	};

};

#endif
