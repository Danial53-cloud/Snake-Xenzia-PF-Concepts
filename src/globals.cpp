#include "../include/globals.h"

time_t bonusStartTime;

int snakeRow[MAX_SIZE];
int snakeCol[MAX_SIZE];

int snakeLength = 3;

int foodRow;
int foodCol;

int bonusFoodRow;
int bonusFoodCol;

bool bonusFoodVisible = false;

int score = 0;

char direction = 'R';

bool pause = false;

int gameSpeed = 5000;

int foodEaten = 0;

int stage = 1;
int previousStage = 1;

time_t bonusStartTime;