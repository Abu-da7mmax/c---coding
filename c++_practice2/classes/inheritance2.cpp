#include <iostream>
#include <string>
 using namespace std;

class shape{
public:
double area = 0;
double volume = 0;
};


class cube : public shape {
public:
    cube(double side) {
        area = 6 * side * side;
        volume = side * side * side;
    }
};

int main() {
    cube example(3);
    cout << "Surface area: " << example.area << '\n';
    cout << "Volume: " << example.volume << '\n';
}
