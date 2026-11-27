#include <iostream>
using namespace std;
int main () {
// test only
int dog_age = 0;

std::cout << "Enter the dog's age: ";
if (!(std::cin >> dog_age)) return 1;

if (dog_age < 0) {
    cout << "Age cannot be negative." << std::endl;
} else if (dog_age == 0) {
    cout << "The dog is a newborn." << std::endl;
} else if (dog_age == 1) {
    std::cout << "The dog is 15 years old in human years." << std::endl;
} else if (dog_age == 2) {
    cout << "The dog is 24 years old in human years." << std::endl;
} else {
    long long human_years = 24 + (dog_age - 2) * 4LL;
    std::cout << "The dog is " << human_years << " years old in human years." << std::endl;

}

return 0;

}