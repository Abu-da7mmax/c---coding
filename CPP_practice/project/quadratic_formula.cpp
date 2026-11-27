#include <iostream>
#include <cmath>

int main() {
  double a, b, c;

  std::cout << " Enter a: ";
  if (!(std::cin >> a)) return 1;
  std::cout << " Enter b: ";
  if (!(std::cin >> b)) return 1;
  std::cout << " Enter c: ";
  if (!(std::cin >> c)) return 1;

  if (a == 0) {
    std::cout << "The coefficient a must be nonzero for a quadratic equation.\n";
    return 1;
  }
  const double discriminant = b*b - 4*a*c;
  if (discriminant < 0) {
    std::cout << "No real roots.\n";
    return 0;
  }

  double root1, root2;
  root1 = (-b + std::sqrt(discriminant))/(2*a);
    root2 = (-b - std::sqrt(discriminant))/(2*a);
    std::cout << "root 1 is " << root1 << "\n" <<"root 2 is" << root2;


  return 0;
}