#include <iostream>

int main() {
  double level;

  std::cout << "Enter your level: \n";
  std::cin >> level;

  if (level >= 1 && level <= 5) {
  std::cout << "Bronze\n";
  }
  else if (level >= 6 && level <= 10) {
    std::cout << "Silver\n";
  }
  else if (level >= 11 && level <= 15){
    std::cout << "Gold\n";
  }
  else if (level >= 16 && level <= 20){
    std::cout << "Platinum\n";
  }
  else if (level >= 21 && level <= 25){
    std::cout << "Diamond\n";
  }
  else {
    std::cout << "Try another number in range of 1 - 25.";
  }
}