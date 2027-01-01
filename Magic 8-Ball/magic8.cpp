#include <iostream>
#include <cstdlib>

int main() {

  std::cout << "MAGIC 8-BALL: \n \n";

  srand(time(NULL));

  int answer = std::rand() % 10;


  if (answer == 0) {

    std::cout << "It is certain \n";
  }

  else if (answer == 1)  {

    std::cout << "Yes - definitely \n";
  }

  else if (answer == 2)  {

    std::cout << "You may rely on it \n";
  }
  else if (answer == 3)  {

    std::cout << "Signs point to yes \n";
  }
  else if (answer == 4)  {

    std::cout << "My sources say no \n";
  }
  else if (answer == 5)  {

    std::cout << "Very doubtful \n";
  }
  else if (answer == 6)  {

    std::cout << "Don't count on it \n";
  }
  else if (answer == 7)  {

    std::cout << "Better not tell you now \n";
  }
  else if (answer == 8)  {

    std::cout << "My reply is no \n";
  }

  else {

    std::cout << "very doubtful";
  }

  return 0;

}
