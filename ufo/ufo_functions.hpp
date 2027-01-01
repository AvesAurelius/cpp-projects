#include <vector>
#include <string>

// Function declarations for the UFO game

// Displays the game title and instructions to the player
void greet();

// Displays the player's incorrect guesses and the current state of the codeword
void display_status(std::vector<char> incorrect, std::string answer);

// Displays the final game result, whether the player wins or loses
void end_game(std::string answer, std::string codeword);

// Displays ASCII art of the UFO depending on the number of incorrect guesses
void display_misses(int misses);
