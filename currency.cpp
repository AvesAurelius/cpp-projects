#include <iostream>
//Dato: 25/01/25
int main() {
  
  double pesos;
  double reais;
  double soles;
  double dollars;

  std::cout << "Enter number of Colombian Pesos: ";
  std::cin >> pesos; 
  std::cout << "\n";

  std::cout << "Enter number of Brazilian Reais; ";
  std::cin >> reais;
  std::cout << "\n";

  std::cout << "Enter number of Peruvian Soles:";
  std::cin >> soles;
  std::cout << "\n";

  dollars = (0.049 * pesos) + (0.1682 * reais) + (0.27 * soles);

  std::cout << "US Dollars = $" << dollars;

  return 0;
  
}
