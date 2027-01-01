#include <iostream>
#include "profile.hpp"

//Dato: 26.10.24
int main() {

  //Oprettelse af objekt med constructor. Se constructor i header file.
  Profile sam("Sam Drakkila", 30, "New York", "USA", "he/him");

  //Opretter hobbies til Sam vha. add_hobby funktionen i profile.cpp
  sam.add_hobby("listening to audiobooks and podcasts");
  sam.add_hobby("playing rec sports like bowling and kickball");
  sam.add_hobby("writing a speculative fiction novel");
  sam.add_hobby("reading advice columns");
  
  //Printer Sam's bio. Vha. af view.profile metoden, i profile.cpp
  std::cout << sam.view_profile();

}
