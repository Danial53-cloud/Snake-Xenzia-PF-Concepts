#ifndef GLOBALS_H
#define GLOBALS_H
#include <ctime>

const int MAX_SIZE = 100;

extern int snakeRow[MAX_SIZE];
extern int snakeCol[MAX_SIZE];
extern int snakeLength;

extern int foodRow;
extern int foodCol;

extern int bonusFoodRow;
extern int bonusFoodCol;

extern bool bonusFoodVisible;

extern time_t bonusStartTime;

extern int score;

extern char direction;

extern bool pause;

extern int gameSpeed;

extern int foodEaten;

extern int stage;
extern int previousStage;

#endif