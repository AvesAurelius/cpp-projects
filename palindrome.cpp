#include <iostream>

// Define is_palindrome() here:
bool is_palindrome(std::string text) {
  
  std::string reversed_text = "";
  /*
  Eksempel: text = "madam"
    Iteration 1: i = 4 → text[4] = 'm' → reversed_text = "m"
    Iteration 2: i = 3 → text[3] = 'a' → reversed_text = "ma"
    Iteration 3: i = 2 → text[2] = 'd' → reversed_text = "mad"
    Iteration 4: i = 1 → text[1] = 'a' → reversed_text = "mada"
    Iteration 5: i = 0 → text[0] = 'm' → reversed_text = "madam"
  */
  for (int i = text.size() - 1; i >= 0; i--) {
    reversed_text += text[i];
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
