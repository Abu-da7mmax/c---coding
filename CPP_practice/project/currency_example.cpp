#include <iostream>

int main() {
  
  double pesos;
double reais;
double soles;

  double dollars;
std::cout << "Enter number of Colombian Pesos: ";
if (!(std::cin >> pesos)) return 1;


std::cout << "Enter number of Brazilian Reais: ";
if (!(std::cin >> reais)) return 1;

std::cout << "Enter number of Peruvian Soles: ";
if (!(std::cin >> soles)) return 1;
dollars = 0.00032 * pesos + 0.27 * reais + 0.3 * soles;
std::cout << "Total USD = $" << dollars << "\n";
return 0;
}