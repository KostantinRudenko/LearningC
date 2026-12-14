// Here i will try myself with pointers. It's difficult theme for me, so I would practice in this file

#include "stdio.h"
#include "stdlib.h"

// #define USUAL_POINTERS
// #define MALLOC
// #define REALLOC

int main(void) {
#ifdef USUAL_POINTERS
      int a = 10;
      int b = 20;

      printf("A addr: %p\nB addr: %p\n", &a, &b);
      
      const int *p1 = &a; // const value only
      int* const p2 = &a; // const pinter only
      const int* const p3 = &a; //const pointer and value
      printf("p: %d", *p3);
#endif

#ifdef MALLOC
      int *arr = (int *)malloc(4 * 10);
      for (int i = 0; i < 10; i++) {
            // *(arr+i) = 10+i;
            printf("Arr[%d] = %d, address: %p\n", i, *(arr+i), arr+i);
      }
      free(arr);
#endif

#ifdef REALLOC
      int *arr = (int *)malloc(4 * 50);
      for (int i = 0; i < 10; i++) {
            *(arr+i) = 10+i;
            printf("Arr[%d] = %d, address: %p\n", i, *(arr+i), arr+i);
      }

      printf("last element addr: %p", arr+49);

      printf("start reallocing\n");
      arr = realloc(arr, 4*10);
      printf("end reallocing\n");

      for (int i = 0; i < 10; i++) {
            printf("Arr[%d] = %d, address: %p\n", i, *(arr+i), arr+i);
      }


#endif

      return  0;
}
