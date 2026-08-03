#include "../include/board.h"
#include "../include/globals.h"
#include "../include/utils.h"

#include <iostream>

using namespace std;

void board()
{
    int stcol=0;
    int strow=0;
    int endcol=60;
    int endrow=20;
  for(int i=stcol;i<=endcol;i++)
  {
      gotoRowCol(strow,i);
      cout<<"*";
  }
  for(int i=strow;i<=endrow;i++)
  {
      gotoRowCol(i,stcol);
      cout<<"*";
  }
  for(int i=stcol;i<=endcol;i++)
  {
      gotoRowCol(endrow,i);
      cout<<"*";
  }
  for(int i=strow;i<=endrow;i++)
  {
      gotoRowCol(i,endcol);
      cout<<"*";
  }
}
void board2()
{
  for(int i=0;i<=10;i++)
  {
      gotoRowCol(0,i);
      cout<<"*";
      gotoRowCol(20,i);
      cout<<"*";
  }
  for(int i=50;i<=60;i++)
  {
      gotoRowCol(0,i);
      cout<<"*";
      gotoRowCol(20,i);
      cout<<"*";
  }
  for(int i=0;i<=5;i++)
  {
      gotoRowCol(i,0);
      cout<<"*";
      gotoRowCol(i,60);
      cout<<"*";
  }
  for(int i=15;i<=20;i++)
  {
      gotoRowCol(i,0);
      cout<<"*";
      gotoRowCol(i,60);
      cout<<"*";
  }
  for(int i=20;i<=40;i++)
  {
      gotoRowCol(8,i);
      cout<<"*";
      gotoRowCol(12,i);
      cout<<"*";
  }
}
bool checkObstacleCollisionStage2()
{
    // Top left
    if(snakeRow[0] == 0 && snakeCol[0] >= 0 && snakeCol[0] <= 10)
        return true;

    // Top right
    if(snakeRow[0] == 0 && snakeCol[0] >= 50 && snakeCol[0] <= 60)
        return true;

    // Bottom left
    if(snakeRow[0] == 20 && snakeCol[0] >= 0 && snakeCol[0] <= 10)
        return true;

    // Bottom right
    if(snakeRow[0] == 20 && snakeCol[0] >= 50 && snakeCol[0] <= 60)
        return true;

    // Left wall
    if(snakeCol[0] == 0 && snakeRow[0] >= 0 && snakeRow[0] <= 5)
        return true;

    if(snakeCol[0] == 0 && snakeRow[0] >= 15 && snakeRow[0] <= 20)
        return true;

    // Right wall
    if(snakeCol[0] == 60 && snakeRow[0] >= 0 && snakeRow[0] <= 5)
        return true;

    if(snakeCol[0] == 60 && snakeRow[0] >= 15 && snakeRow[0] <= 20)
        return true;

    // Middle obstacle
    if((snakeRow[0] == 8 || snakeRow[0] == 12) &&
       snakeCol[0] >= 20 && snakeCol[0] <= 40)
        return true;

    return false;
}
void teleportStage2()
{
    if(snakeCol[0] == 0 && snakeRow[0] >= 6 && snakeRow[0] <= 14)
    {
        snakeCol[0] = 59;
    }

    else if(snakeCol[0] == 60 && snakeRow[0] >= 6 && snakeRow[0] <= 14)
    {
        snakeCol[0] = 1;
    }

    else if(snakeRow[0] == 0 && snakeCol[0] >= 11 && snakeCol[0] <= 49)
    {
        snakeRow[0] = 19;
    }

    else if(snakeRow[0] == 20 && snakeCol[0] >= 11 && snakeCol[0] <= 49)
    {
        snakeRow[0] = 1;
    }
}

void board3()
{
    for(int i=0;i<12;i++)
    {
        gotoRowCol(i,15);
        cout<<"*";
    }
     for(int i=8;i<20;i++)
    {
        gotoRowCol(i,30);
        cout<<"*";
    }
    for(int i=0;i<15;i++)
    {
        gotoRowCol(14,i);
        cout<<"*";
    }
    for(int i=30;i<45;i++)
    {
        gotoRowCol(4,i);
        cout<<"*";
    }

}
bool checkObstacleCollisionStage3()
{
   // Vertical line at column 15
if(snakeCol[0] == 15 && snakeRow[0] >= 0 && snakeRow[0] <= 11)
{
    if(snakeRow[0] != 5)      // Row 5 is the portal
    {
        return true;
    }
}
   // Vertical line at column 30
if(snakeCol[0] == 30 && snakeRow[0] >= 8 && snakeRow[0] <= 19)
{
    if(snakeRow[0] != 15)     // Row 15 is the portal
    {
        return true;
    }
}

    // Horizontal line at row 14
    if(snakeRow[0] == 14 && snakeCol[0] >= 0 && snakeCol[0] <= 14)
    {
        return true;
    }

    // Horizontal line at row 4
    if(snakeRow[0] == 4 && snakeCol[0] >= 30 && snakeCol[0] <= 44)
    {
        return true;
    }

    return false;
}
void teleportStage3()
{
    // Left edge -> Right edge
    if(snakeCol[0] == 0)
    {
        snakeCol[0] = 59;
    }

    // Right edge -> Left edge
    else if(snakeCol[0] == 60)
    {
        snakeCol[0] = 1;
    }

    // Top edge -> Bottom edge
    else if(snakeRow[0] == 0)
    {
        snakeRow[0] = 19;
    }

    // Bottom edge -> Top edge
    else if(snakeRow[0] == 20)
    {
        snakeRow[0] = 1;
    }
}
void board4()
{
    // Horizontal obstacle
    for(int i=0;i<60;i++)      // Row 12, Col 0-59
    {
        gotoRowCol(12,i);
        cout<<"*";
    }

    // Horizontal obstacle
    for(int i=0;i<35;i++)      // Row 9, Col 0-34
    {
        gotoRowCol(9,i);
        cout<<"*";
    }

    // Horizontal obstacle
    for(int i=47;i<60;i++)     // Row 9, Col 47-59
    {
        gotoRowCol(9,i);
        cout<<"*";
    }

    // Top-left obstacle
    for(int i=0;i<4;i++)       // Row 0, Col 0-3
    {
        gotoRowCol(0,i);
        cout<<"*";
    }

    // Top obstacle
    for(int i=10;i<45;i++)     // Row 0, Col 10-44
    {
        gotoRowCol(0,i);
        cout<<"*";
    }

    // Left obstacle
    for(int i=0;i<4;i++)       // Col 0, Row 0-3
    {
        gotoRowCol(i,0);
        cout<<"*";
    }

    // Vertical obstacle
    for(int i=0;i<9;i++)       // Col 30, Row 0-8
    {
        gotoRowCol(i,30);
        cout<<"*";
    }

    // Vertical obstacle
    for(int i=12;i<18;i++)     // Col 40, Row 12-17
    {
        gotoRowCol(i,40);
        cout<<"*";
    }
}
bool checkObstacleCollisionStage4()
{
    // Horizontal line (Row 12, Col 0-59)
    if(snakeRow[0] == 12 &&
       snakeCol[0] >= 0 &&
       snakeCol[0] <= 59)
    {
        return true;
    }

    // Horizontal line (Row 9, Col 0-34)
    if(snakeRow[0] == 9 &&
       snakeCol[0] >= 0 &&
       snakeCol[0] <= 34)
    {
        return true;
    }

    // Horizontal line (Row 9, Col 47-59)
    if(snakeRow[0] == 9 &&
       snakeCol[0] >= 47 &&
       snakeCol[0] <= 59)
    {
        return true;
    }

    // Top-left obstacle (Row 0, Col 0-3)
    if(snakeRow[0] == 0 &&
       snakeCol[0] >= 0 &&
       snakeCol[0] <= 3)
    {
        return true;
    }

    // Top obstacle (Row 0, Col 10-44)
    if(snakeRow[0] == 0 &&
       snakeCol[0] >= 10 &&
       snakeCol[0] <= 44)
    {
        return true;
    }

    // Left obstacle (Col 0, Row 0-3)
    if(snakeCol[0] == 0 &&
       snakeRow[0] >= 0 &&
       snakeRow[0] <= 3)
    {
        return true;
    }

    // Vertical obstacle (Col 30, Row 0-8)
    if(snakeCol[0] == 30 &&
       snakeRow[0] >= 0 &&
       snakeRow[0] <= 8)
    {
        return true;
    }

    // Vertical obstacle (Col 40, Row 12-17)
    if(snakeCol[0] == 40 &&
       snakeRow[0] >= 12 &&
       snakeRow[0] <= 17)
    {
        return true;
    }

    return false;
}
void teleportStage4()
{
    // Left -> Right
    if(snakeCol[0] == -1 &&
       snakeRow[0] >= 4)
    {
        snakeCol[0] = 59;
    }

    // Right -> Left
    else if(snakeCol[0] == 60 &&
            snakeRow[0] >= 4)
    {
        snakeCol[0] = 0;
    }

    // Top -> Bottom (only through openings)
    else if(snakeRow[0] == -1 &&
           ((snakeCol[0] >= 4 && snakeCol[0] <= 9) ||
            (snakeCol[0] >= 45 && snakeCol[0] <= 59)))
    {
        snakeRow[0] = 19;
    }

    // Bottom -> Top
    else if(snakeRow[0] == 20)
    {
        snakeRow[0] = 0;
    }
}