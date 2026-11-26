/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: danslav1e <danslav1e@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/15 19:43:39 by danslav1e         #+#    #+#             */
/*   Updated: 2026/11/25 22:20:39 by danslav1e        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "easyfind.hpp"

#include <iostream>
#include <vector>
#include <list>

int main( void ) {
    // ---------------------------------------------------------
    // Test 1: Testing with std::vector (Contiguous memory)
    // ---------------------------------------------------------
    std::cout << "--- Testing std::vector ---" << std::endl;
    std::vector<int> vec;
    vec.push_back(10);
    vec.push_back(20);
    vec.push_back(30);
    vec.push_back(40);

    try {
        // Successful search
        std::vector<int>::iterator it1 = easyfind(vec, 30);
        std::cout << "Found in vector it1: " << *it1 << std::endl;

        // Failing search
        std::vector<int>::iterator it2 = easyfind(vec, 99); 
        std::cout << "Found in vector it2: " << *it2 << std::endl;
    } 
    catch (const std::exception& e) {
        std::cerr << "Vector error: " << e.what() << std::endl;
    }

    // ---------------------------------------------------------
    // Test 2: Testing with std::list (Linked memory)
    // ---------------------------------------------------------
    std::cout << "\n--- Testing std::list ---" << std::endl;
    std::list<int> lst;
    lst.push_back(5);
    lst.push_back(15);
    lst.push_back(25);

    try {
        // Successful search
        std::list<int>::iterator it3 = easyfind(lst, 15);
        std::cout << "Found in list it3: " << *it3 << std::endl;

        // Failing search
        std::list<int>::iterator it4 = easyfind(lst, -1); 
        std::cout << "Found in list it4: " << *it4 << std::endl;
    } 
    catch (const std::exception& e) {
        std::cerr << "List error: " << e.what() << std::endl;
    }

    return 0;
}
