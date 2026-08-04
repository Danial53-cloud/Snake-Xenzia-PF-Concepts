#include "../include/snake.h"
#include "../include/globals.h"
#include "../include/utils.h"

#include <iostream>

using namespace std;

void initializeSnake()
{
    if(stage==3)
    {
        // Safe position for Stage 3
        snakeRow[0]=10;
        snakeCol[0]=45;

        snakeRow[1]=10;
        snakeCol[1]=44;

        snakeRow[2]=10;
        snakeCol[2]=43;
    }
    else if(stage==4)
    {
        // Safe position for Stage 4
        snakeRow[0] = 5;
        snakeCol[0] = 50;

        snakeRow[1] = 5;
        snakeCol[1] = 49;

        snakeRow[2] = 5;
        snakeCol[2] = 48;
    }
    else
    {
        // Stage 1 & Stage 2
        snakeRow[0] = 10;
        snakeCol[0] = 30;

        snakeRow[1] = 10;
        snakeCol[1] = 29;

        snakeRow[2] = 10;
        snakeCol[2] = 28;
    }
}
void drawSnake()
{
    for(int i=0;i<snakeLength;i++)
    {
        gotoRowCol(snakeRow[i],snakeCol[i]);

        if(i==0)
            cout<<"O";      // Head
        else
            cout<<".";      // Body
    }
}

void resetSnakePositionForStage()
{
    if(stage == 2)
    {
        for(int i = 0; i < snakeLength; i++)
        {
            snakeRow[i] = 5;
            snakeCol[i] = 10 - i;
        }
    }

    else if(stage == 3)
    {
        for(int i = 0; i < snakeLength; i++)
        {
            snakeRow[i] = 2;
            snakeCol[i] = 5 - i;
        }
    }

    else if(stage == 4)
    {
        for(int i = 0; i < snakeLength; i++)
        {
            snakeRow[i] = 5;
            snakeCol[i] = 10 - i;
        }
    }

    direction = 'R';
}

void eraseSnake()
{
    for(int i=0;i<snakeLength;i++)
    {
        gotoRowCol(snakeRow[i],snakeCol[i]);
        cout <<" ";
    }
}
void moveSnake()
{
    for(int i=snakeLength-1;i>0;i--)
    {
        snakeRow[i]=snakeRow[i-1];
        snakeCol[i]=snakeCol[i-1];
    }

    switch(direction)
        {
            case 'R':
                snakeCol[0]++;
                break;

            case 'L':
                snakeCol[0]--;
                break;

            case 'U':
                snakeRow[0]--;
                break;

            case 'D':
                snakeRow[0]++;
                break;
        }
}

bool checkWallCollision()
{
    if(snakeRow[0]==0)
        return true;

    if(snakeRow[0]==20)
        return true;

    if(snakeCol[0]==0)
        return true;

    if(snakeCol[0]==60)
        return true;

    return false;

}

bool checkSelfCollision()
{
    for(int i=1;i<snakeLength;i++)
        {
            if(snakeRow[0]==snakeRow[i] && snakeCol[0]==snakeCol[i])
            {
                return true;
            }
        }
        return false;
}