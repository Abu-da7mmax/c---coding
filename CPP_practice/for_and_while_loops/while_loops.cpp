#include <iostream>
//simple while loop example
int main() {

  int guess;
  
  int tries = 0;

  std::cout << "I have a number 1-10.\n";
  std::cout << "Please guess it: ";
  if (!(std::cin >> guess)) return 1;
 
  // Write a while loop here:
  while(guess != 8 && tries <50) {
    std::cout << "Wrong guess bud try again \n";
    if (!(std::cin >> guess)) return 1;

    tries++;
  }
  if(guess == 8){

    std::cout << "NAILED IT!!\n";
  }
  
  
  
  if (guess == 8) {
    
    std::cout << "You got it!\n";
  
  }  
  
}