#include <iostream>

using namespace std;

int main() {

    int a,b,c;
    cout << "Enter the first number: ";
    if (!(cin >> a)) return 1;
    cout << "Enter the second number: ";
    if (!(cin >> b)) return 1;
    cout << "Enter the third number: ";
    if (!(cin >> c)) return 1;
    if (a>=b && a>=c){
        cout << a << " is the biggest number.";
    }
    else if (b>=a && b>=c){
        cout << b << " is the biggest number";
    }
    else{ cout << c << "is the biggest number buddy";
    
    }
    return 0;
}