#include <iostream>
#include <string>
#include <ctime>
#include <cstdlib>
#include "headerFiles/Game.h"
using namespace std;


int main(){

    //seed with the current time
    //so random events...like which flight gets a fuel alert differ every run
    srand((unsigned int)time(NULL));

    int choice;
    do{
        //the menu text is read from a file, so it can be edited without recompiling
        printTextFile("data/mainmenu.txt");
        cout << "Choice: ";

        //input validation...clear the error state, throw away the bad input and set choice to 0
        if(!(cin>>choice)){
            if(cin.eof()) break;
            cin.clear();
            cin.ignore(10000, '\n');
            choice= 0;
        }

        if(choice==1){
            GameEngine game; //a fresh game every time, destroyed when the block ends
            game.run();
        }
        else if(choice == 2){
            LeaderBoard board;
            board.displayLeaderboard();
        }
        else if(choice == 3) {
            printTextFile("data/about.txt");
        }
        else if(choice == 4) {
            printTextFile("data/rules.txt");
        }
        else if(choice!=5) {
            cout << "[ATC Error] Choose 1 to 5" << endl;
        }
    }
    while(choice!=5);

    
    cout << "Goodbye, CRO" << endl;
    return 0;
}