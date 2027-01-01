#include <iostream>
#include <vector>

int main() {

    std::vector<int> numbers = {2, 4, 3, 6, 1, 9};

    int even_num = 0;
    int odd_num = 1;

    //Kører igennen alle index som hedder "i" her. 
    for (int i = 0; i < numbers.size();i++) {
        
    //even_num = numbers[0] + numbers[1] + numbers[3];    
        if (numbers[i] % 2 == 0) {
      even_num = even_num + numbers[i];
    } 

     //odd_num = numbers[2] * numbers[4] * numbers[5];
        else {
      odd_num = odd_num * numbers[i];
      
    }

    }

    std::cout << "Sum of even numbers is "<< even_num << "\n";
    std::cout << "Product of odd numbers is "<< odd_num << "\n";

    }
