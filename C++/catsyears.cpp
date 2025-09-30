#include <iostream>

int main() {
	double cat;

	std::cout << "Welcome to the Cat Years program! This only works for cats older than 2 years old.\n";
	
	std::cout << "Enter your cat's age: ";
	std::cin >> cat;

	double human = (cat - 2) * 4 + 24;
	std::cout << "\nYour cat is " << human << " years old in human years /ᐠ• ˕ •マ";
}
