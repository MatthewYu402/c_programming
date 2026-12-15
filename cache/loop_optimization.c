#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#include <time.h>

typedef uint32_t u32;
typedef float f32;
typedef double f64;


// Read as 1, 2, 3, 4, 5 in memory - contiguous
/* [ 1, 2, 3 ]
 * [ 3, 4, 5 ]
*/
typedef struct {
  u32 rows, cols;
  // row-major
  f32* data;
} matrix;

#define SIZE 4096
#define ITERS 100

// ~ 1500ms
f32 mat_sum0(const matrix* mat) {
  f32 sum = 0.0f;
  for (u32 row = 0; row < mat->rows; row++) {
    for (u32 col = 0; col < mat->cols; col++) {
      sum += mat->data[col + row * mat->cols];
    }
  }

  return sum;
}

// ~6100 ms
f32 mat_sum1(matrix* mat) {
  f32 sum = 0.0f;
  for (u32 col = 0; col < mat->cols; col++) {
    for (u32 row = 0; row < mat->rows; row++) {
      sum += mat->data[col + row * mat->cols];
    }
  }

  return sum;
}

static f64 now_ms(void) {
  struct timespec ts;
  clock_gettime(CLOCK_MONOTONIC, &ts);
  return ts.tv_sec * 1000.0 + ts.tv_nsec / 1e6;
}

int main(void) { 
  matrix a = { SIZE, SIZE };  
  a.data = (f32*)malloc((size_t)SIZE * (size_t)SIZE * sizeof(f32));


  for (u32 i = 0; i < (size_t)SIZE * (size_t)SIZE; i++) {
    a.data[i] = (f32)rand() / (f32)RAND_MAX;
  }

  volatile f32 sink = 0.0f; // prevents compiler from deleting loops

  f64 t0 = now_ms();
  //for (int i = 0; i < ITERS; i++) 
  sink += mat_sum0(&a);
  f64 t1 = now_ms();

  f64 t2 = now_ms();
  //for (int i = 0; i < ITERS; i++) 
  sink += mat_sum1(&a);
  f64 t3 = now_ms();

  printf("mat_add0 (row-major): %.4f ms\n", t1 - t0);
  printf("mat_add1 (col-major): %.4f ms\n", t3 - t2);

  free(a.data);
  return 0;
}

