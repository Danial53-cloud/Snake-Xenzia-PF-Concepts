#include "../include/utils.h"
#include <iostream>

using namespace std;

void gotoRowCol(int rpos, int cpos)
{
    COORD scrn;
    HANDLE hOutput = GetStdHandle(STD_OUTPUT_HANDLE);

    scrn.X = cpos;
    scrn.Y = rpos;

    SetConsoleCursorPosition(hOutput, scrn);
}

void sleep(int m)
{
    for(int j = 0; j < m * 21000; j++)
    {
    }
}

void clearScreen()
{
    for(int row = 0; row < 30; row++)
    {
        for(int col = 0; col < 80; col++)
        {
            gotoRowCol(row, col);
            cout << " ";
        }
    }
}