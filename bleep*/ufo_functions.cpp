#include <string>  // Required for std::string usage

// Helper function that replaces the characters of a word in the text with asterisks
// Parameters:
// - word: The word to be censored
// - text: The reference to the text string being modified
// - i: The starting index where the match was found
void asterisk(std::string word, std::string &text, int i) {
  
  // Loop through each character of the word and replace it with an asterisk
  for (int k = 0; k < word.size(); ++k) {
    text[i + k] = '*';  // Replace each character with '*'
  }
  
}

// Function to search for occurrences of the word and call asterisk() to censor them
// Parameters:
// - word: The word to be censored
// - text: The reference to the text string being modified
void bleep(std::string word, std::string &text) {
    
  // Loop through each character in the text
  for (int i = 0; i < text.size(); ++i) {
        
    int match = 0;  // Counter to track matching characters
        
    // Check if the substring starting at index i matches the target word
    for (int j = 0; j < word.size(); ++j) {
      
      // Ensure we don't access out-of-bound indices
      if (i + j < text.size() && text[i + j] == word[j]) {
        ++match;
      }
    }
        
    // If all characters match, censor the word by calling asterisk()
    if (match == word.size()) {
      asterisk(word, text, i);
    }
  }
}
