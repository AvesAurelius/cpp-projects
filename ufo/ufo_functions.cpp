#include <iostream>
#include <vector>

// Display the game title and instructions
void greet() {
  std::cout << "=============\n";
  std::cout << "UFO: The Game\n";
  std::cout << "=============\n";
  std::cout << "Instructions: save your friend from alien abduction by guessing the letters in the codeword.\n";
}

// Show the player's incorrect guesses and current codeword progress
void display_status(std::vector<char> incorrect, std::string answer) {
  std::cout << "\nIncorrect Guesses:\n";
  for (char c : incorrect) {
    std::cout << c << ' ';
  }

  std::cout << "\nCodeword:\n";
  for (char c : answer) {
    std::cout << c << ' ';
  }
}

// Display the end-game result message
void end_game(std::string answer, std::string codeword) {
  if (answer == codeword) {
    std::cout << "Hooray! You saved the person and earned a medal of honor!\n";
  } else {
    std::cout << "Oh no! The UFO just flew away with another person!\n";
  }
}

// Display the UFO ASCII art based on the number of misses
void display_misses(int misses) {
  // Different ASCII graphics based on the misses (truncated for brevity)
  if (misses == 0) {
    std::cout << "                 .                            \n";
    std::cout << "                 |                            \n";
    std::cout << "              .-\"^\"-.                       \n";
    std::cout << "             /_....._\\                       \n";
    std::cout << "         .-\"`         `\"-.                  \n";
    std::cout << "        (  ooo  ooo  ooo  )                   \n";
    std::cout << "         '-.,_________,.-'    ,-----------.   \n";
    std::cout << "              /     \\        (  Send help! ) \n";
    std::cout << "             /   0   \\      / `-----------'  \n";
    std::cout << "            /  --|--  \\    /                 \n";
    std::cout << "           /     |     \\                     \n";
    std::cout << "          /     / \\     \\                   \n";
    std::cout << "         /               \\                   \n";
  }
  // Additional cases omitted for brevity
}
