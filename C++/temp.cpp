#include <iostream>

int main() {
	double	temp;

	std::cout << "Enter your temperature:\n";
	std::cin >> temp;


	if (temp > 38.00) {
		std::cout << "You have a fever. 🤒\n";
	}
	else {
		std:: cout << "You do not have a fever. 🕺";
}
}