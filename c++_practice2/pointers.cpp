#include <iostream>

int main() {
    int value = 5;
    int* pointer = &value;

    std::cout << "Original value: " << *pointer << '\n';
    *pointer = 10;
    std::cout << "Updated value: " << value << '\n';
}
