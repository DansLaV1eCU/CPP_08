#include "MutantStack.hpp"
#include <iostream>
#include <list>
#include <stack>

int main(void) {
	std::cout << "--- 1. Subject Test (MutantStack) ---" << std::endl;
	MutantStack<int> mstack;
	mstack.push(5);
	mstack.push(17);
	std::cout << "top: " << mstack.top() << std::endl;
	mstack.pop();
	std::cout << "size: " << mstack.size() << std::endl;
	mstack.push(3);
	mstack.push(5);
	mstack.push(737);
	mstack.push(0);

	MutantStack<int>::iterator it = mstack.begin();
	MutantStack<int>::iterator ite = mstack.end();
	++it;
	--it;
	while (it != ite) {
		std::cout << *it << std::endl;
		++it;
	}
	std::stack<int> s(mstack);

	std::cout << "\n--- 2. Same Test (std::list) ---" << std::endl;
	std::list<int> lst;
	lst.push_back(5);
	lst.push_back(17);
	std::cout << "back: " << lst.back() << std::endl;
	lst.pop_back();
	std::cout << "size: " << lst.size() << std::endl;
	lst.push_back(3);
	lst.push_back(5);
	lst.push_back(737);
	lst.push_back(0);

	std::list<int>::iterator lit = lst.begin();
	std::list<int>::iterator lite = lst.end();
	++lit;
	--lit;
	while (lit != lite) {
		std::cout << *lit << std::endl;
		++lit;
	}

	std::cout << "\n--- 3. Copy & Const Iterator Test ---" << std::endl;
	const MutantStack<int> constCopy(mstack);
	mstack.push(42);

	std::cout << "constCopy elements (should not contain 42):" << std::endl;
	for (MutantStack<int>::const_iterator cit = constCopy.begin(); cit != constCopy.end(); ++cit) {
		std::cout << *cit << " ";
	}
	std::cout << std::endl;

	MutantStack<int> assigned;
	assigned = mstack;
	std::cout << "assigned top (should be 42): " << assigned.top() << std::endl;

	return 0;
}