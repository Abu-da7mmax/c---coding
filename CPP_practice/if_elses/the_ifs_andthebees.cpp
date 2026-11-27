#include <iostream>
using namespace std;
int main() {
int VIA;
cout << "Enter the value of VIA: ";
if (!(cin >> VIA)) {
    cout << "Enter a valid integer.\n";
    return 1;
}

if( VIA < 0) {

cout << "your VIA is negative so stop being negative and be positive";}

else if( VIA > 0 && VIA < 100) {
    cout << "your VIA is positive so keep being positive my man";
}
else{

    cout << " !!! ";

}

return 0;
}