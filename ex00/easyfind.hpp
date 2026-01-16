#ifndef EASYFIND_HPP
#define EASYFIND_HPP

#include <algorithm>
#include <exception>

class NotFoundException : public std::exception {
    public:
        virtual const char* what() const throw() {
            return "Error: Value not found in container";
        }
};

template <typename T>
typename T::iterator easyfind(T &container, int number_to_find)
{
    typename T::iterator result = std::find(container.begin(), container.end(), number_to_find);

    if (result == container.end()) {
        throw NotFoundException();
    }
    return result;
}

#endif
