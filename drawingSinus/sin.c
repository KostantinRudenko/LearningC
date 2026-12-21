#include "stdio.h"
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

void main() {
      int startY = H/2;
      for (int x = 0; x < W; x+=18) {
            int y = (int)( (sin( (x+f)*PI/180 )) / 0.2 );
            grid[startY-y][x+1]
      }
}
