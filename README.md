# 🐍 Snake Xenzia - C++ Console Game

## 📌 Project Overview

Snake Xenzia is a console-based Snake game developed in **C++** as a Programming Fundamentals project.

The main purpose of this project is to apply core programming concepts and develop a complete interactive application using structured programming techniques. The project demonstrates how basic programming concepts such as variables, loops, functions, arrays, conditional statements, and algorithms can be combined to create a functional game.

The game is developed using C++ and Windows Console functions without using any external game engine.

---
---

# 📸 Game Preview

The following screenshots provide a visual overview of the game's interface, gameplay progression, and different stages.

## Main Menu

![Main Menu](assets/Menu.PNG)

---

## Stage 1

![Stage 1](assets/Stage1.PNG)

---

## Stage 2

![Stage 2](assets/Stage2.PNG)

---

## Stage 3

![Stage 3](assets/Stage3.PNG)

---

## Stage 4

![Stage 4](assets/Stage4.PNG)

---

## Final Gameplay

![Final Gameplay](assets/Final.PNG)

---

# 🎯 Project Objectives

The objectives of this project are:

- To understand and implement fundamental programming concepts.
- To improve logical thinking and problem-solving skills.
- To learn how to design algorithms for real-world problems.
- To practice structured and modular programming.
- To develop a complete application from planning to implementation.

---

# 🧠 Programming Concepts Implemented

## Variables and Data Types

Variables are used to store and manage important game information such as:

- Snake position
- Food position
- Score
- Snake length
- Game stage
- Movement direction

Data types used include:

- Integer (`int`)
- Character (`char`)
- Boolean (`bool`)
- Time-related variables

---

## Conditional Statements

Conditional statements are used to make decisions during gameplay.

Examples:

- Checking collisions
- Detecting food collection
- Managing game stages
- Handling player controls

Concepts used:

- `if`
- `else if`
- `else`
- `switch`

---

## Loops

Loops are used for repeated execution of tasks.

Examples:

- Main game loop
- Snake movement
- Board generation
- Collision checking

Concepts used:

- `for` loop
- `while` loop

---

## Functions

The project is divided into different functions to improve code organization and readability.

Some important functions include:

- `moveSnake()`
- `drawSnake()`
- `generateFood()`
- `checkCollision()`
- `updateStage()`
- `showMenu()`

Functions help to:

- Reduce code repetition
- Improve readability
- Make debugging easier

---

## Arrays

Arrays are used to store multiple values of similar data.

The snake body is managed using arrays:

```
snakeRow[]
snakeCol[]
```

Each array index represents a different part of the snake, allowing efficient movement and position tracking.

---

## Input Handling

The game supports real-time keyboard input.

Implemented controls:

- Arrow keys
- WASD keys
- Pause and resume functionality

Input handling allows the player to control the snake direction during gameplay.

---

## Random Number Generation

Random number generation is used to create food positions on the game board.

Concepts used:

- Random number generation
- Random positioning
- Validation checks

The system ensures that food does not appear on invalid locations such as obstacles or the snake body.

---

## Collision Detection

Collision detection is an important part of the game logic.

The project handles:

- Wall collision
- Obstacle collision
- Self collision
- Food collision

---

# 🎮 Game Features

## Multiple Stages

The game contains multiple stages with increasing difficulty.

Each stage includes:

- Different board layouts
- Unique obstacles
- Different challenges

---

## Scoring System

The player gains points by collecting food.

Features include:

- Normal food
- Bonus food
- Score calculation

---

## Difficulty Levels

The game provides different difficulty settings by changing the snake movement speed.

Available levels:

- Easy
- Normal
- Medium
- Hard
- Expert

---

## Menu System

The game includes a menu system with options for:

- Starting a new game
- Selecting difficulty level
- Viewing instructions
- Exiting the game

---

# 📂 Project Structure

```
Snake-Xenzia
│
├── src
│   ├── main.cpp
│   ├── game.cpp
│   ├── snake.cpp
│   ├── food.cpp
│   ├── board.cpp
│   ├── input.cpp
│   └── menu.cpp
│
├── include
│   └── Header files
│
├── .vscode
│   └── VS Code configuration
│
├── README.md
├── LICENSE
└── .gitignore
```

The project is organized into multiple files to improve readability, maintainability, and code management.

---

# 🛠️ Technologies Used

**Programming Language**

- C++

**Development Tools**

- Visual Studio Code
- MSYS2 GCC Compiler
- Git and GitHub

**Programming Concepts**

- Structured Programming
- Algorithm Design
- Problem Solving
- Modular Programming

---

# 🚀 How to Run

## Compile the Project

```bash
g++ src/*.cpp -Iinclude -o Snake.exe
```

## Run the Game

```bash
./Snake.exe
```

---

# 🎮 Controls

| Key | Action |
|---|---|
| W / ↑ | Move Up |
| S / ↓ | Move Down |
| A / ← | Move Left |
| D / → | Move Right |
| P | Pause / Resume |

---

# 📚 Learning Outcomes

Through this project, I gained practical experience in:

- C++ programming fundamentals
- Problem solving and logical thinking
- Algorithm implementation
- Debugging and testing
- Code organization
- Modular programming
- Using Git and GitHub for version control

---

# 🔮 Future Improvements

Possible future improvements include:

- Saving high scores using file handling
- Adding sound effects
- Adding more stages
- Improving visual design
- Adding additional game features

---

# 👨‍💻 Author

Developed as a Programming Fundamentals project using C++.

This project represents the practical implementation of basic programming concepts to create a complete interactive console application.