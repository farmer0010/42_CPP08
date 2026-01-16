#include <iostream>
#include <vector>
#include <list>
#include "easyfind.hpp"

int main() {
    std::cout << "[ TEST 1: Vector ]" << std::endl;

    std::vector<int> vec;
    for (int i = 1; i <= 5; ++i)
        vec.push_back(i * 10);

    try {
        std::cout << "Target: 30 -> ";
        std::vector<int>::iterator it = easyfind(vec, 30);
        std::cout << "Found value: " << *it << std::endl;
    } catch (std::exception& e) {
        std::cerr << e.what() << std::endl;
    }

    try {
        std::cout << "Target: 100 -> ";
        std::vector<int>::iterator it = easyfind(vec, 100);
        std::cout << "Found value: " << *it << std::endl;
    } catch (std::exception& e) {
        std::cerr << "Exception caught: " << e.what() << std::endl;
    }

    std::cout << std::endl;

    std::cout << "[ TEST 2: List ]" << std::endl;

    std::list<int> lst;
    lst.push_back(1);
    lst.push_back(2);
    lst.push_back(3);

    try {
        std::cout << "Target: 2 -> ";
        std::list<int>::iterator it = easyfind(lst, 2);
        std::cout << "Found value: " << *it << std::endl;
    } catch (std::exception& e) {
        std::cerr << e.what() << std::endl;
    }

    try {
        std::cout << "Target: 5 -> ";
        std::list<int>::iterator it = easyfind(lst, 5);
        std::cout << "Found value: " << *it << std::endl;
    } catch (std::exception& e) {
        std::cerr << "Exception caught: " << e.what() << std::endl;
    }

    return 0;
}
