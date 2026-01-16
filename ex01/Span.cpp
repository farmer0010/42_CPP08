#include "Span.hpp"
#include <limits>
#include <iostream>

Span::Span(unsigned int N) : _maxSize(N)
{
	_numbers.reserve(N);
}

Span::Span(const Span& other)
{
	*this = other;
}

Span& Span::operator=(const Span& other)
{
	if(this != &other)
	{
		_maxSize = other._maxSize;
		_numbers = other._numbers;
	}
	return *this;
}

Span::~Span(){
}

void Span::addNumber(int n)
{
	if(_numbers.size() >= _maxSize)
		throw FullException();
	_numbers.push_back(n);
}

unsigned int Span::longestSpan(){
	if(_numbers.size() < 2)
		throw NoSpanException();
	int minVal = *std::min_element(_numbers.begin(), _numbers.end());
	int maxVal = *std::max_element(_numbers.begin(), _numbers.end());
	return (maxVal - minVal);
}

unsigned int Span::shortestSpan(){
	if(_numbers.size() < 2) throw NoSpanException();

	std::vector<int> sorted = _numbers;
	std::sort(sorted.begin(), sorted.end());
	unsigned int minSpan = std::numeric_limits<unsigned int>::max();

	for(size_t i=1; i < sorted.size(); i++)
	{
		unsigned int span = sorted[i] - sorted[i-1];
		if(span < minSpan)
			minSpan = span;
	}
	return minSpan;
}

const char* Span::FullException::what() const throw() {
    return "Error: Span is full";
}

const char* Span::NoSpanException::what() const throw() {
    return "Error: Not enough numbers to find a span";
}

