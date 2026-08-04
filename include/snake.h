#ifndef SNAKE_H
#define SNAKE_H

void initializeSnake();

void resetSnakePositionForStage();

void drawSnake();

void eraseSnake();

void moveSnake();

bool checkWallCollision();

bool checkSelfCollision();

#endif