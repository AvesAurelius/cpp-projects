#include <iostream>
//24/09/24 - 21:10
int main() {
    std::cout << "Please input a four digit year.\n";

    int year = 0;
    std::cin >> year;
    
    //Tjekker om det er et 4 cifre nummer
    if (year > 999 or year < 9999){
        std::cout << year << " Is a four digit year and\n";
    
        /*Første forsøg
        Virker ikke 100% 
        Udregner om det er et skudår. Det er 3 trin man bruger til at udregne skudår. 
        if (year % 4 == 0 && year % 100 == 0 && year % 400 == 0 
            or year % 4 == 0 && year % 100 == !0 
            or year % 4 == 0){
            std::cout << year << " Is a leap year\n";
        }*/

        //Andet førsøg   
        //Første betingelse før det er et skudår
        if (year % 4 == 0 && year % 100 == !0){
            std::cout << year << " is a leap year\n";
        }
        //Anden betingelse før det er et skudår
        if (year % 4 == 0 && year % 100 == 0 && year % 400 == 0){
            std::cout << year << " is a leap year\n";
        }
        //Aldrig et skudår hvis det ikke kan deles med 4
        if (year % 4 == !0){
            std::cout << year << " is not a leap year\n";
        }
        else {
            std::cout << year << " not a leap year\n";
        }
    }
    else{
        std::cout << "Not a four digit year.\n" << "Try again";
    }

  
  
}
