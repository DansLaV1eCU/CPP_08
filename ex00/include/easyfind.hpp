#ifndef EASYFIND_HPP
#define EASYFIND_HPP

#include <algorithm>
#include <stdexcept>

template <typename T>
typename T::iterator easyfind(T& container, int value) {
    // std::find works with the iterators of ANY standard container
    typename T::iterator it = std::find(container.begin(), container.end(), value);
    
    // std::find returns container.end() if the value is not found
    if (it == container.end()) {
        throw std::runtime_error("Value not found in container");
    }
    
    return it;
}

#endif
