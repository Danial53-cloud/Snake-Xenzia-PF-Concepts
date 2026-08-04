#include "../include/food.h"
#include "../include/globals.h"
#include "../include/utils.h"

#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

bool checkFoodOnSnake()
{
    for(int i=0;i<snakeLength;i++)
    {
        if(foodRow==snakeRow[i]&&foodCol==snakeCol[i])
        {
            return true;
        }
    }

    return false;
}
bool checkFoodOnObstacle()
{
    if(stage == 1)
        return false;

    if(stage == 2)
    {
        // Middle obstacle
        if((foodRow == 8 || foodRow == 12) &&
           foodCol >= 20 && foodCol <= 40)
            return true;
    }
else if(stage == 3)
{
    // Obstacles
    if(foodCol == 15 && foodRow >= 0 && foodRow <= 11)
        return true;

    if(foodCol == 30 && foodRow >= 8 && foodRow <= 19)
        return true;

    if(foodRow == 14 && foodCol >= 0 && foodCol <= 14)
        return true;

    if(foodRow == 4 && foodCol >= 30 && foodCol <= 44)
        return true;


    // Prevent food on teleport portals
    if(foodRow == 5 && foodCol == 15)
        return true;

    if(foodRow == 15 && foodCol == 30)
        return true;
}
   else if(stage == 4)
{
    // Obstacles
    if(foodRow == 12 && foodCol >= 0 && foodCol <= 59)
        return true;

    if(foodRow == 9 && foodCol >= 0 && foodCol <= 34)
        return true;

    if(foodRow == 9 && foodCol >= 47 && foodCol <= 59)
        return true;

    if(foodRow == 0 && foodCol >= 0 && foodCol <= 3)
        return true;

    if(foodRow == 0 && foodCol >= 10 && foodCol <= 44)
        return true;

    if(foodCol == 0 && foodRow >= 0 && foodRow <= 3)
        return true;

    if(foodCol == 30 && foodRow >= 0 && foodRow <= 8)
        return true;

    if(foodCol == 40 && foodRow >= 12 && foodRow <= 17)
        return true;


    // Prevent food on teleport portals
    if(foodRow == 4 && foodCol == 30)
        return true;

    if(foodRow == 15 && foodCol == 40)
        return true;
}

    return false;
}
bool checkBonusFoodOnObstacle()
{
    if(stage == 1)
        return false;

    else if(stage == 2)
    {
        if((bonusFoodRow == 8 || bonusFoodRow == 12) &&
           bonusFoodCol >= 20 && bonusFoodCol <= 40)
            return true;
    }

    else if(stage == 3)
    {
        if(bonusFoodCol == 15 && bonusFoodRow >= 0 && bonusFoodRow <= 11)
            return true;

        if(bonusFoodCol == 30 && bonusFoodRow >= 8 && bonusFoodRow <= 19)
            return true;

        if(bonusFoodRow == 14 && bonusFoodCol >= 0 && bonusFoodCol <= 14)
            return true;

        if(bonusFoodRow == 4 && bonusFoodCol >= 30 && bonusFoodCol <= 44)
            return true;

        // portals
        if(bonusFoodRow == 5 && bonusFoodCol == 15)
            return true;

        if(bonusFoodRow == 15 && bonusFoodCol == 30)
            return true;
    }

    else if(stage == 4)
    {
        if(bonusFoodRow == 12 &&
           bonusFoodCol >= 0 &&
           bonusFoodCol <= 60)
            return true;

        if(bonusFoodRow == 9 &&
           bonusFoodCol >= 0 &&
           bonusFoodCol <= 34)
            return true;

        if(bonusFoodRow == 9 &&
           bonusFoodCol >= 47 &&
           bonusFoodCol <= 60)
            return true;

        if(bonusFoodRow == 0 &&
           bonusFoodCol >= 0 &&
           bonusFoodCol <= 3)
            return true;

        if(bonusFoodRow == 0 &&
           bonusFoodCol >= 10 &&
           bonusFoodCol <= 44)
            return true;

        if(bonusFoodCol == 0 &&
           bonusFoodRow >= 0 &&
           bonusFoodRow <= 3)
            return true;

        if(bonusFoodCol == 30 &&
           bonusFoodRow >= 0 &&
           bonusFoodRow <= 8)
            return true;

        if(bonusFoodCol == 40 &&
           bonusFoodRow >= 12 &&
           bonusFoodRow <= 18)
            return true;
    }

    return false;
}
void generateFood()
{
    do
    {
        foodRow = rand() % 19 + 1;
        foodCol = rand() % 59 + 1;

    }while(checkFoodOnSnake() || checkFoodOnObstacle());
}
void drawFood()
{
    gotoRowCol(foodRow,foodCol);
    cout<<"#";
}
bool checkFood()
{
    if(snakeRow[0]==foodRow && snakeCol[0]==foodCol)
    {
        return true;
    }
    return false;
}

void generateBonusFood()
{
    do
    {
        bonusFoodRow = rand()%19 + 1;
        bonusFoodCol = rand()%59 + 1;

    }while(checkBonusFoodOnObstacle());
}
void drawBonusFood()
{
    gotoRowCol(bonusFoodRow, bonusFoodCol);
    cout << "$";
}
bool checkBonusFood()
{
    if(snakeRow[0]==bonusFoodRow&&snakeCol[0]==bonusFoodCol)
    {
        return true;
    }

    return false;
}
