#include "stdio.h"
#include <unistd.h>
#include "math.h"

#define W 80
#define H 11

#define STEPS 180*3

const double PI = 3.14159265358979323846;
const char space = ' ';
const char dot = '.';
const char vLine = '|';
const char hLine = '-';
const char newLine = '\n';

char grid[H][W];

void clear() {
      for (int y = 0; y < H; y++) {
            for (int x = 0; x < W; x++) {
                  grid[y][x] = space;
            }
      }
}

void addCoordLines() {
      for (int y = 0; y < H; y++) {
            grid[y][0] = vLine;
      }

      for (int x = 1; x < W; x++) {
            grid[H/2][x] = hLine;
      }
}

void addLine(const int f) {
      for (int x = 1; x < W; x++) {
            grid[f+1][x] = dot;
      }
}

void addLine1(const int plusX, const double k, const int b) {
      int startY = H/2;
      for (int x = 0; x < W; x++) {
            int y = (int)( (x+plusX)*k + b );
            if (startY - y > H || startY - y < 0) return;
            grid[startY-y][x+1] = dot;
            printf("x = %d; y = %d\n", x, y);
      }
}

void addSin(const int f) {
      int startY = H/2;
      for (int x = 0; x < W*5; x+=5) {
            double angle = ( x*PI/180 + f );
            int y = (int)( round( sin(angle)*5 ) );
            grid[startY-y][x/5+1] = dot;
            //printf("x = %d; y = %d\n", x, y);
      }
}

void printGrid() {
      for (int y = 0; y < H; y++) {
            for (int x = 0; x < W; x++) {
                  putchar(grid[y][x]);
            }
            putchar(newLine);
      }
}

int main (void) {
      for (int i = 0; i < STEPS; i++) {
            printf("\033[2J\033[H");
            clear();
            addCoordLines();
            //addLine1(-3, 0.5, 1);
            addSin(i);
            printGrid();
            usleep(0.15 * 1000000);
      }
      return 0;
}
