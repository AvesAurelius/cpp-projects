#include <iostream>
//23 spetember 2024 kl 20:52
int main() {

  double weight;
  double Weight_on_Earth;

  std::cout << "Hello Little Mac,\nWhat is your weight in Kg on the planet Earth?\n";
  /*Tilsætter en vægt til "Weight_on_Earth", før vi udregner de andre planter. Det skal vi gøre, før de andre udregninger, 
  fordi vi bruger "Weight_on_Earth" til at udregne de andre. Så derfor skal vi erkære "Weight_on_Earth"*/
  std::cin >> Weight_on_Earth;

  //Udregning af vægt på de forskellige planter. I forhold til jorden. Her bruges "Weight_on_Earth" til at udregne de andre planeter.
  double Mercury_Weight = (Weight_on_Earth * 0.38);
  double Venus_Weight = (Weight_on_Earth * 0.91);
  double Mars_Weight = (Weight_on_Earth * 0.38);    
  double Jupiter_Weight = (Weight_on_Earth * 2.34);
  double Saturn_Weight = (Weight_on_Earth * 1.06);
  double Uranus_Weight = (Weight_on_Earth * 0.92);
  double Neptune_Weight = (Weight_on_Earth * 1.19);

  std::cout << "Okay,\nNow I got your weight on the planet Earth.\n"
            << "You have to choose which planet you want to fight on.\n"
            << "1 Mercury.\n2 Venus.\n3 Mars.\n4 Jupiter.\n5 Saturn.\n6 Uranus.\n7 Neptune.\n";

  //opsætter planet
  int planet = 0;

  //Switch statement, som går udfra hvad det bliver inputtet
  std::cin >> planet;

  switch (planet) {
    case 1:
      std::cout << "Your weight on Mercury is " << Mercury_Weight << " Kg.\n";
      break;

    case 2:
      std::cout << "Your weight on Venus is " << Venus_Weight << " Kg.\n";
      break;

    case 3:
      std::cout << "Your weight on Mars is " << Mars_Weight << " Kg.\n";
      break;

    case 4:
      std::cout << "Your weight on Jupiter is " << Jupiter_Weight << " Kg.\n";
      break;

    case 5:
      std::cout << "Your weight on Saturn is " << Saturn_Weight << " Kg.\n";
      break;

    case 6:
      std::cout << "Your weight on Uranus is " << Uranus_Weight << " Kg.\n";
      break;

    case 7:
      std::cout << "Your weight on Neptune is " << Neptune_Weight << " Kg.\n";
      break;

    default:
      std::cout << "Invalid selection.\n";
      break;
  }
  
    return 0;
