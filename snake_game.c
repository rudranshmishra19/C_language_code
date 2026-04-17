#include <stdio.h>
#include <conio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <windows.h>

#define BOARD_WIDTH 20
#define BOARD_HEIGHT 20

bool gameRunning = true;
int score = 0;
int snakeLength = 1;
int snakeX[50], snakeY[50]; // Snake positions
int fruitX, fruitY; // Fruit position
enum Direction { STOP = 0, LEFT, RIGHT, UP, DOWN };
enum Direction dir; 

void Setup() {
    dir = STOP;
    snakeX[0] = BOARD_WIDTH / 2; // Snake starts at the center
    snakeY[0] = BOARD_HEIGHT / 2;
    fruitX = rand() % BOARD_WIDTH; // Randomly place fruit
    fruitY = rand() % BOARD_HEIGHT;
}

void Draw() {
    system("cls"); // Clear screen
    for (int i = 0; i < BOARD_WIDTH + 2; i++)
        printf("#");
    printf("\n");

    for (int i = 0; i < BOARD_HEIGHT; i++) {
        for (int j = 0; j < BOARD_WIDTH; j++) {
            if (j == 0)
                printf("#");
            if (i == snakeY[0] && j == snakeX[0])
                printf("O"); // Head of the snake
            else if (i == fruitY && j == fruitX)
                printf("F"); // Fruit
            else {
                bool printTail = false;
                for (int k = 1; k < snakeLength; k++) {
                    if (snakeX[k] == j && snakeY[k] == i) {
                        printf("o"); // Snake's body
                        printTail = true;
                    }
                }
                if (!printTail)
                    printf(" ");
            }
            if (j == BOARD_WIDTH - 1)
                printf("#");
        }
        printf("\n");
    }

    for (int i = 0; i < BOARD_WIDTH + 2; i++)
        printf("#");
    printf("\n");
    printf("Score: %d\n", score);
}

void Input() {
    if (_kbhit()) {
        switch (_getch()) {
            case 'a':
                dir = LEFT;
                break;
            case 'd':
                dir = RIGHT;
                break;
            case 'w':
                dir = UP;
                break;
            case 's':
                dir = DOWN;
                break;
            case 'x':
                gameRunning = false;
                break;
        }
    }
}

void Logic() {
    int prevX = snakeX[0];
    int prevY = snakeY[0];
    int prev2X, prev2Y;
    snakeX[0] = (snakeX[0] + BOARD_WIDTH) % BOARD_WIDTH;
    snakeY[0] = (snakeY[0] + BOARD_HEIGHT) % BOARD_HEIGHT;

    for (int i = 1; i < snakeLength; i++) {
        prev2X = snakeX[i];
        prev2Y = snakeY[i];
        snakeX[i] = prevX;
        snakeY[i] = prevY;
        prevX = prev2X;
        prevY = prev2Y;
    }

    switch (dir) {
        case LEFT:
            snakeX[0]--;
            break;
        case RIGHT:
            snakeX[0]++;
            break;
        case UP:
            snakeY[0]--;
            break;
        case DOWN:
            snakeY[0]++;
            break;
    }

    // Collision with fruit
    if (snakeX[0] == fruitX && snakeY[0] == fruitY) {
        score += 10;
        fruitX = rand() % BOARD_WIDTH;
        fruitY = rand() % BOARD_HEIGHT;
        snakeLength++;
    }

    // Collision with self
    for (int i = 1; i < snakeLength; i++) {
        if (snakeX[i] == snakeX[0] && snakeY[i] == snakeY[0]) {
            gameRunning = false;
        }
    }
}

int main() {
    Setup();
    while (gameRunning) {
        Draw();
        Input();
        Logic();
        Sleep(100); // Control game speed
    }
    printf("Game Over! Your score is: %d\n", score);
    return 0;
}
