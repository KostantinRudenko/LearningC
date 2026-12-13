// Here i will try myself with pointers. It's difficult theme for me, so I would practice in this file

#include "stdio.h"

int main(void) {
      int a = 10;
      int b = 20;

      printf("A addr: %p\nB addr: %p\n", &a, &b);
      
      const int *p1 = &a; // const value only
      int* const p2 = &a; // const pinter only
      const int* const p3 = &a; //const pointer and value
      printf("p: %d", *p3);

      return  0;
}
