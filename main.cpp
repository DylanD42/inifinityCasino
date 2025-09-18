printStart();
getline(cin,junk);
printCasino();
cout << "press enter to enter the casino";
getline(cin,junk);
//printSlots();


/* 
    srand (time(NULL)); 
    int rand1 = rand()%8; 
    int rand2 = rand()%8; 
    int rand3 = rand()%8; 
 
    startPrintSlots(); 
    animateSlots(rand1,rand2,rand3,delay); 
    cout << rand1 << " " << rand2 << " " << rand3 << " " << endl; 
    cout << slotRoll1[rand1] << " " << slotRoll2[rand2] << " " << slotRoll3[rand3] << " " << endl;*/
programLoop();



/* 
    for (int i = 0; i < 20; ++i) { // Move 20 steps 
        // Clear the screen 
        system("clear"); // for Unix/Linux 
        // system("cls"); // for Windows 
 
        // Print spaces for the character's position 
        for (int j = 0; j < i; ++j) { 
	std::cout << ' '; 
        } 
 
        // Print the character 
        std::cout << 'O' << std::endl; 
 
 
        usleep(delay); 
    } 
*/

return 0;
}

void programLoop(){
  srand (time(NULL));
  int rand1 = rand()%8;
  int rand2 = rand()%8;
  int rand3 = rand()%8;

  startPrintSlots();
  animateSlots(rand1,rand2,rand3,delay);
  cout << rand1 << " " << rand2 << " " << rand3 << " " << endl;
  cout << slotRoll1[rand1] << " " << slotRoll2[rand2] << " " << slotRoll3[rand3] << " " << endl;
}


void startPrintSlots(){
  string junk;
  systemcout;
  ("clear")        system("clear");
}
for (int i = 0; i < 5; ++i) {//before()
  printSlots(rand1,8,8);
  usleep(delay);
  system("clear");
  printSlots(rand1,9,9);
  usleep(delay);
  system("clear");
 }
for (int i = 0; i < 5; ++i) {//before()
  printSlots(rand1,rand2,8);
  usleep(delay);
  system("clear");
  printSlots(rand1,rand2,9);
  usleep(delay);
  system("clear");
 }

printSlots(rand1,rand2,rand3);
int score = rollSlot(rand1,rand2,rand3);
gamble(bet, score);
}
bool initGamble(int bet){
  if (bet < 0){
    return false;
  }
  if (bet > money){
    return false;
  }
  else {
    return true;

  }
}
void gamble(int bet,int score){
  string junk;
  if (score == 0){
    money = money - bet;
    cout << "No matches... You lost $" << bet << ". " << endl << "Press enter to spin again!";
  }
  if (score == 1){
    cout << "One Match, you get your money back!" << endl << "Press enter to spin again!";
  }
  if (score == 2){
    money = money + bet;
    cout << "Fun fact! there is a 1.5% chance of this occuring!" << endl << "You have good luck, you won $" << bet << endl
	 << "Press enter to spin again  " << endl << "and get yourslef a lotery ticket with that good luck.";

  }
  //startPrintSlots();
  getline(cin,junk);
  programLoop();
}


void sellScreen(){
  cout << "*****************************************************" << endl;
  cout << "*                                                   *" << endl;
  cout << "*                     SHOP                     *" << endl;
  cout << "*   WHAT WOULD YOU LIKE TO SELL?   *" << endl;
  cout << "*                                                   *" << endl;
  cout << "*          Created for DevHawks Game Jam #1         *" << endl;
  cout << "*                                                   *" << endl;
  cout << "*                  Infinite Casinio                 *" << endl;
  cout << "*                  By Dylan Daniels                 *" << endl;
  cout << "*                                                   *" << endl;
  cout << "*                                                   *" << endl;
  cout << "*                Press enter to start               *" << endl;
  cout << "*                                                   *" << endl;
  cout << "*                                                   *" << endl;
  ////

}~<< " ","
