#include "stdio.h"
#include "math.h"

#define H 41
#define W 61

#define R 10

const double PI = 3.14159265358979323846;
const char space = ' ';
const char dot = '.';
const char vLine = '|';
const char hLine = '-';
const char newLine = '\n';

#define initAngle 30
#define rotateAngle 60

char grid[H][W];

const int cX = W/2;
const int cY = H/2;

void init() {
      for (int y = 0; y < H; y++) {
            for (int x = 0; x < W; x++) {
                  grid[y][x] = space;
            }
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

void addCoordinates() {
      for (int x = 0; x < W; x++) {
            grid[H/2][x] = hLine;
      }
      for (int y = 0; y < H; y++) {
            grid[y][W/2] = vLine;
      }
}

void addCircle() {
      for (int x = -R; x <= R; x++) {
            double y = sqrt( pow(R, 2) - pow(x, 2) );
            int ry = round(y);
            //if (ry > R) ry = R;
            grid[cY+ry][cX+x*2] = grid[cY-ry][cX+x*2] = dot;
            printf("X = %d; Y = %.2f; Rounded y = %d;\n", x, y, ry);
      }
}

int main (void) {
      init();
      addCoordinates();
      addCircle();
      printGrid();

      return 0;
}
