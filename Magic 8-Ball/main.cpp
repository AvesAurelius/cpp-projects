int main() {

  //Dato: 25.01.25
  
  std::cout << "MAGIC 8-BALL: \n \n";

  srand(time(NULL));

  int answer = std::rand() % 10;

  /*Det er kom jeg til at skrive. Det skal bare væk. 
  Havde enlig overset jeg havde skrevet det*/
  std::cout << answer;

  if (answer == 0) {

    std::cout << "It is certain \n";
  }
