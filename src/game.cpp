#include "../include/game.h"
#include "../include/globals.h"
#include "../include/utils.h"
#include "../include/board.h"
#include "../include/snake.h"
#include "../include/food.h"
#include "../include/menu.h"
#include "../include/input.h"

#include <iostream>
#include <conio.h>
#include <ctime>

using namespace std;

void updateStage()
{
    if(score >= 600)
    {
        stage=4;
    }
    else if(score >= 400)
    {
        stage=3;
    }
    else if(score >= 200)
    {
        stage=2;
    }
    else
    {
        stage=1;
    }
}
void showWinScreen()
{
    clearScreen();

    gotoRowCol(6,18);
    cout<<"******************************";

    gotoRowCol(8,22);
    cout<<"YOU WIN!";

    gotoRowCol(10,17);
    cout<<"Congratulations!";

    gotoRowCol(12,18);
    cout<<"Final Score : "<<score;

    gotoRowCol(14,18);
    cout<<"******************************";

    gotoRowCol(16,12);
    cout<<"Press any key to return to the main menu...";

    getch();
}
void resetGame()
{
    score=0;

    snakeLength=3;

    direction='R';

    pause=false;

    foodEaten=0;

    bonusFoodVisible=false;

    stage=1;
    previousStage=1;

    initializeSnake();
}

void playGame()
{ 
    resetGame();
    if(stage==1)
        board();

    else if(stage==2)
        board2();

    else if(stage==3)
        board3();

    else if(stage==4)
        board4();

    initializeSnake();
    generateFood();
    drawSnake();
    drawFood();
    while(true)
    {
        CntrlMovement();
        if(pause)
            {
                continue;
            }
        eraseSnake();
        moveSnake();

        if(stage==2)
            {
                teleportStage2();
            }
        else if(stage==3)
            {
                teleportStage3();
            }
        else if(stage==4)
            {
                teleportStage4();
            }

        if(checkSelfCollision())
            {
                gotoRowCol(22,20);
                cout << "Game Over!";
                break;
            }

        if(stage==1)
        {
            if(checkWallCollision())
                {
                    gotoRowCol(22,20);
                    cout<<"Game Over!";
                    break;
                }
        }

else if(stage==2)
{
    if(checkObstacleCollisionStage2())
        {
            gotoRowCol(22,20);
            cout<<"Game Over!";
            break;
        }
}

else if(stage==3)
{
    if(checkObstacleCollisionStage3())
        {
            gotoRowCol(22,20);
            cout<<"Game Over!";
            break;
        }
}

else if(stage==4)
{
    if(checkObstacleCollisionStage4())
        {
            gotoRowCol(22,20);
            cout<<"Game Over!";
            break;
        }
}
        if(checkFood())
            {
                snakeRow[snakeLength]=snakeRow[snakeLength - 1];
                snakeCol[snakeLength]=snakeCol[snakeLength - 1];

                snakeLength++;

                score += 10;
                updateStage();

                if(score>=900)
                    {
                        showWinScreen();
                        break;
                    }
               if(stage!=previousStage)
                    {
                        eraseSnake();

                        clearScreen();

                        resetSnakePositionForStage();

                        if(stage==1)
                            board();

                        else if(stage==2)
                            board2();

                        else if(stage==3)
                            board3();

                        else if(stage==4)
                            board4();

                        previousStage=stage;
                        drawFood();

                        if(bonusFoodVisible)
                            {
                                drawBonusFood();
                            }

                        drawSnake();
            }

                 foodEaten++;
                 if(foodEaten >= 5)
                    {
                        bonusFoodVisible = true;
                        generateBonusFood();
                        bonusStartTime = time(0);
                        foodEaten = 0;
                    }

                generateFood();
                drawFood();
            }
    if(bonusFoodVisible&&checkBonusFood())
        {
            gotoRowCol(bonusFoodRow,bonusFoodCol);
            cout<<" ";

            score += 25;
            bonusFoodVisible=false;
        }

        if(bonusFoodVisible)
            {
                if(time(0) - bonusStartTime >= 5)
                {
                    gotoRowCol(bonusFoodRow, bonusFoodCol);
                    cout << " ";

                    bonusFoodVisible = false;
                }
            }

        drawFood();
        if(bonusFoodVisible)
            {
                drawBonusFood();
            }
            
        drawSnake();
        drawScore();
        sleep(gameSpeed);
        //gotoRowCol(22,0);
}
}
