#include "../include/game.h"
#include "../include/menu.h"
#include "../include/utils.h"

#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main()
{
    srand(time(0));
    int choice;
    while(true)
        {
            clearScreen();
            showMenu();
            cin>>choice;
            clearScreen();
            switch(choice)
                {
                    case 1:
                        playGame();
                        break;

                    case 2:
                        levelMenu();
                        break;

                    case 3:
                        instructionMenu();
                        break;

                    case 4:
                        return 0;
                  }
        }
        return 0;
}