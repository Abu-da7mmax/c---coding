#include <iostream>
/*this project is to check if a string is a palindrome palindrome is a word, phrase, or sequence that reads the same backward as forward*/
 
// Define is_palindrome() here:


bool is_palindrome(std::string text) {
  
  
  std::string reversed_text;
  
  for (std::string::size_type i = text.size(); i > 0; i--) {
    reversed_text += text[i - 1];
  }
  
  if (reversed_text == text) {
    return true;
  }
  
  return false;
  
}

int main() {
  
  std::cout << is_palindrome("madam") << "\n";
  std::cout << is_palindrome("ada") << "\n";
  std::cout << is_palindrome("lovelace") << "\n";
  
}