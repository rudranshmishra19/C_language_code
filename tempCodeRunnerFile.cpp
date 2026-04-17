#include <stdio.h>
#include <stdlib.h>
#include <conio.h>
#include <windows.h>

// Define the dimensions of the game area
#define WIDTH 50
#define HEIGHT 20

int birdY, birdX;
int score;
int pipeX, pipeY, pipeGap;
int gameover;

void gotoxy(int x, int y) {
    COORD coord;
    coord.X = x;
    coord.Y = y;
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), coord);
}

void setup() {
    birdY = HEIGHT / 2;
    birdX = 10;
    pipeX = WIDTH - 1;
    pipeY = rand() % (HEIGHT - 6) + 3;
    pipeGap = 5;
    score = 0;
    gameover = 0;
}

void draw() {
    system("cls");
    for (int i = 0; i < WIDTH + 2; i++) printf("#");
    printf("\n");

    for (int i = 0; i < HEIGHT; i++) {
        for (int j = 0; j < WIDTH; j++) {
            if (j == 0 || j == WIDTH - 1) {
                printf("#");
            } else if (j == birdX && i == birdY) {
                printf("O");
            } else if (j == pipeX && (i < pipeY || i > pipeY + pipeGap)) {
                printf("|");
            } else {
                printf(" ");
            }
        }
        printf("\n");
    }

    for (int i = 0; i < WIDTH + 2; i++) printf("#");
    printf("\nScore: %d\n", score);
}

void input() {
    if (_kbhit()) {
        char ch = _getch();
        if (ch == 'w') {
            birdY--;
        }
    }
}

void logic() {
    birdY++;
    pipeX--;

    if (pipeX < 0) {
        pipeX = WIDTH - 1;
        pipeY = rand() % (HEIGHT - 6) + 3;
        score++;
    }

    if (birdY < 0 || birdY > HEIGHT) {
        gameover = 1;
    }

    if (birdX == pipeX && (birdY < pipeY || birdY > pipeY + pipeGap)) {
        gameover = 1;
    }
}

int main() {
    setup();
    while (!gameover) {
        draw();
        input();
        logic();
        Sleep(100);
    }

    printf("\nGame Over! Final Score: %d\n", score);
    return 0;
}
