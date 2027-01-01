#include <iostream>
#include <string>  // For using the std::string type

#include "functions.hpp"  // Header file containing function declarations
//Dato: 03.02.25

int main() {

  // Word to be censored in the sentence
  std::string word = "broccoli";

  // Input sentence containing multiple occurrences of the word "broccoli"
  std::string sentence = "I sometimes eat broccoli. The interesting thing about broccoli is that there are four interesting things about broccoli. Number One. Nobody knows how to spell it. Number Two. No matter how long you boil it, it's always cold by the time it reaches your plate. Number Three. It's green. #broccoli";

  // Call the bleep function to censor occurrences of "broccoli" in the sentence
  bleep(word, sentence);

  // Print the modified sentence character by character to avoid line buffering issues
  for (int i = 0; i < sentence.size(); i++) {
    std::cout << sentence[i];
  }

  // Print a newline at the end for proper console output formatting
  std::cout << "\n";

}
