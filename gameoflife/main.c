#include "stdio.h"
#include "string.h"
#include "unistd.h"

#define W 60
#define H 30
#define GENS 40
#define DELAY 0.5 * 1000000

int grid[H][W];
int nextGrid[H][W];

void printGrid(int g) {
      printf("\033[H\033[2J");
      printf("Gen: %d\n", g);
      for (int y = 0; y < H; y++) {
            for (int x = 0; x < W; x++) {
                  putchar( grid[y][x] ? '#' : '.' );
            }
            putchar('\n');
      }
}

int countNeighbors(int x, int y) {
      int c = 0;
      for (int dy = -1; dy <= 1; dy++) {
            for (int dx = -1; dx <= 1; dx++) {
                  if (!dx && !dy) continue;
                  int nx = x + dx;
                  int ny = y + dy;
                  if (nx < 0 || ny < 0 || nx > W || ny > H) continue;
                  c += grid[ny][nx];
            }
      }
      return c;
}

void step(void) {
      for (int y = 0; y < H; y++) {
            for (int x = 0; x < W; x++) {
                  int n = countNeighbors(x, y);
                  if (grid[y][x]) nextGrid[y][x] = (n == 2 || n == 3);
                  else nextGrid[y][x] = (n == 3);
            }
      }
      memcpy(grid, nextGrid, sizeof(grid));
}

int main(void) {
      //grid[12][15] = grid[12][16] = grid[12][17] = grid[11][16] = grid[11][17] = 1;
      grid[1][2] = grid[2][3] = 1;
      grid[3][1] = grid[3][2] = grid[3][3] = 1;
      for (int g = 0; g < GENS; g++) {
            printGrid(g);
            usleep(DELAY);
            step();
      }
      return 0;
}
