#include "../include/menu.h"
#include "../include/globals.h"
#include "../include/utils.h"

#include <iostream>
#include <conio.h>

using namespace std;

void showMenu()
{
    gotoRowCol(0,0);
    cout<<"----- SNAKE XENZIA -----\n";
    cout<<"1. New Game \n";
    cout<<"2. Level \n";
    cout<<"3. Instructions \n";
    cout<<"4. Exit \n";
    cout<<"Enter Your Choice: ";
}
void levelMenu()
{
    int choice;
    gotoRowCol(0,0);
    cout<<"1. Easy \n";
    cout<<"2. Normal \n";
    cout<<"3. Medium \n";
    cout<<"4. Hard \n";
    cout<<"5. Expert \n";
    cout<<"Enter Your Choice: ";
    cin>>choice;

    switch(choice)
    {
    case 1:
        gameSpeed=7000;
        break;
    case 2:
        gameSpeed=5000;
        break;
    case 3:
        gameSpeed=3000;
        break;
    case 4:
        gameSpeed=2000;
        break;
    case 5:
        gameSpeed=1000;
        break;
    }
    clearScreen();
}

void instructionMenu()
{
     gotoRowCol(0,0);
    cout<<"=========== INSTRUCTIONS ===========\n\n";
    cout<<"1. Use Arrow Keys or W A S D to move.\n\n";
    cout<<"2. Eat (#) to grow the snake.\n\n";
    cout<<"3. Bonus ($) appears after every\n";
    cout<<"   5 foods for 5 seconds.\n\n";
    cout<<"4. Press P to Pause/Resume.\n\n";
    cout<<"5. Avoid walls, obstacles and\n";
    cout<<"   your own body.\n\n";
    cout<<"6. Complete all 4 stages to win.\n\n";
    cout<<"Press any key to return...";
    getch();
    clearScreen();
}

void drawScore()
{
    gotoRowCol(22,0);
    cout <<"Score: "<<score;
}