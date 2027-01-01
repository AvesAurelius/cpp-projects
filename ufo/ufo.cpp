#include <iostream>
#include "ufo_functions.hpp"

//Dato: 31.01.25

int main() {

  // Call the greet function to display game title and instructions
  greet();

  std::string codeword = "codecademy";  // Secret codeword to guess
  std::string answer = "__________";   // Initial state of player's guess
  int misses = 0;                      // Track the number of incorrect guesses
  std::vector<char> incorrect;         // Store the player's incorrect guesses
  bool guess = false;                  // Track if the current guess is correct
  char letter;

  // Game loop continues until player guesses the codeword or runs out of attempts
  while (answer != codeword && misses < 7) {

    display_misses(misses);            // Show the UFO graphic based on misses
    display_status(incorrect, answer); // Show game status (incorrect guesses, codeword progress)

    std::cout << "\n\nPlease enter your guess: ";
    std::cin >> letter;

    // Check if the guessed letter is in the codeword
    for (int i = 0; i < codeword.length(); i++) {
      if (letter == codeword[i]) {
        answer[i] = letter;  // Update the answer if the guess is correct
        guess = true;
      }
    }

    if (guess) {
      std::cout << "\nCorrect!\n";
    } else {
      std::cout << "\nIncorrect! The tractor beam pulls the person in further.\n";
      incorrect.push_back(letter);  // Record incorrect guess
      misses++;                      // Increment misses count
    }

    guess = false;
  }

  // Display the end game message based on the outcome
  end_game(answer, codeword);

  return 0;
}
