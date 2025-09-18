#include <iostream>
#include <iomanip>
#include <cstdlib>
// for system function
#include <unistd.h> // for usleep function (Unix/Linux)
using namespace std;

const int slotsSize = 10;

void printCasino();
void printSlots(int rand1, int rand2,int rand3);
void startPrintSlots();
//void sellScreen();
void printStart();
void programLoop();
void animateSlots(int rand1, int rand2,int rand3, int delay);

bool initGamble(int bet);
void gamble(int bet, int score);

int rollSlot(int rand1, int rand2,int rand3);

const int fps = 12;
const int delay = 1000000/fps;
const string slotRoll1[slotsSize] = {"¥","#","¶","€","@","$","&","Z","X","@"};
const string slotRoll2[slotsSize] = {"#","¶","¥","$","Z","@","&","€","X","@"};
const string slotRoll3[slotsSize] = {"€","$","&","@","¥","¶","Z","#","X","@"};

int money = 2000;
int bet = 0;
int main() {
    string junk;
    system("clear");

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
    system("clear");
    cout << " ┌─────────┐ " << endl;
    cout << "┌┤  SLOTS  ├┐" << endl;
    cout << "└┼──┬───┬──┼┘x" << endl;
    cout << " ├──┼───┼──┤ │" << endl;
    cout << " │x │ x │ x│ │" << endl;
    cout << " ├──┼───┼──┼─┘" << endl;
    cout << " └──┴───┴──┘" << endl;

    cout << "You currently have $" << money << " How much would you like to bet? : $";
    cin >> bet;
    getline(cin,junk);


    if (initGamble(bet)){
        cout << "Press enter to roll slots! ($" << bet << ") : ";
        getline(cin,junk);
        system("clear");
    }
    else if(bet < 0 ){
        cout << "Nice try nerd! Press enter to try that again buster.";
        getline(cin,junk);
        startPrintSlots();
    }
    else {
        cout << "Your too broke to bet that much! Press enter to try that again buster.";
        getline(cin,junk);
        startPrintSlots();
    }


}

void printCasino(){
    system("clear");
    cout << "        `'::." << endl;
    cout << "    _________H ,%%&%," << endl;
    cout << "   /\\     _   \\%&&%%&%" << endl;
    cout << "  /  \\___/^\\___\\%&%%&&" << endl;
    cout << "  |  | []   [] |%\\Y&%'" << endl;
    cout << "  |  |   .-.   | || " << endl;
    cout << "~~@._|@@_|||_@@|~||~~~~~~~~~~~~~" << endl;
    cout << "     `\"\"\") )\"\"\"`" << endl;

};
void printSlots(int rand1, int rand2,int rand3){
    string junk;
    int correct = rollSlot(rand1,rand2,rand3);

    cout << " ┌─────────┐ " << endl;
    cout << "┌┤  SLOTS  ├┐" << endl;
    cout << "└┼──┬───┬──┼┘" << endl;
    cout << " ├──┼───┼──┤ x" << endl;
    cout << " │"<< slotRoll1[rand1]
         <<" │ "<< slotRoll2[rand2]
         <<" │ "<< slotRoll3[rand3]
         <<"│ │" << endl;
    cout << " ├──┼───┼──┼─┘" << endl;
    cout << " └──┴───┴──┘" << endl;
    }

void printStart(){
    cout << "*****************************************************" << endl;
    cout << "*                                                   *" << endl;
    cout << "*                    DISCLAIMER                     *" << endl;
    cout << "*   THIS GAME CONTAINS THEMES OF CHRONIC GAMBELING  *" << endl;
    cout << "*                                                   *" << endl;
    cout << "*          Created for DevHawks Game Jam #1         *" << endl;
    cout << "*                                                   *" << endl;
    cout << "*                  Infinity Casino                  *" << endl;
    cout << "*                 By Dylan Daniels                  *" << endl;
    cout << "*                                                   *" << endl;
    cout << "*                                                   *" << endl;
    cout << "*                Press enter to start               *" << endl;
    cout << "*        (A simulation of the perfect world)        *" << endl;
    cout << "*    https://www.youtube.com/watch?v=qPwANcErhDU    *" << endl;
    cout << "*            PLAY THIS VIDEO WHEN YOU WIN           *" << endl;
    cout << "*****************************************************" << endl;

}
int rollSlot(int rand1, int rand2,int rand3){
    int same = 0;
    if (slotRoll1[rand1] ==  slotRoll2[rand2]){
        same++;
    }
    if (slotRoll2[rand2] ==  slotRoll3[rand3]){
        same++;
    }
    if(slotRoll1[rand1] == slotRoll3[rand3]){
        same++;
    }
    return same;
}
void animateSlots(int rand1, int rand2,int rand3, int delay){




    for (int i = 0; i < 5; ++i) {//before()
        printSlots(8,8,8);
        usleep(delay);
        system("clear");
        printSlots(9,9,9);
        usleep(delay);
        system("clear");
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

}
