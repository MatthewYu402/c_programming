#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#include <time.h>
#include <string.h>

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

#define SIZE 2048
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

/*
 * i, j, k -> ~1250ms
 * i, k, j -> ~65ms
 * k, j, i -> ~5500ms
 *
*/

void mat_mul_best(matrix* out, const matrix* a, const matrix* b) {
  out->rows = a->rows;
  out->cols = b->cols;

  memset(out->data, 0, sizeof(f32) * out->rows * out->cols);

  for (u32 i = 0; i < out->rows; i++) {
    for (u32 k = 0; k < a->cols; k++) {
      for (u32 j = 0; j < out->cols; j++) {
        out->data[j + i * a->cols] += 
          a->data[k + i * a->cols] * 
          b->data[i + k * b->rows];
      }
    }
  }
}

void mat_mul_mid(matrix* out, const matrix* a, const matrix* b) {
  out->rows = a->rows;
  out->cols = b->cols;

  memset(out->data, 0, sizeof(f32) * out->rows * out->cols);

  for (u32 i = 0; i < out->rows; i++) {
    for (u32 j = 0; j < out->cols; j++) {
      for (u32 k = 0; k < a->cols; k++) {
        out->data[j + i * a->cols] += 
          a->data[k + i * a->cols] * 
          b->data[i + k * b->rows];
      }
    }
  }
}

void mat_mul_worst(matrix* out, const matrix* a, const matrix* b) {
  out->rows = a->rows;
  out->cols = b->cols;

  memset(out->data, 0, sizeof(f32) * out->rows * out->cols);

  for (u32 j = 0; j < out->cols; j++) {
    for (u32 k = 0; k < a->cols; k++) {
      for (u32 i = 0; i < out->rows; i++) {
        out->data[j + i * a->cols] += 
          a->data[k + i * a->cols] * 
          b->data[i + k * b->rows];
      }
    }
  }
}

static f64 now_ms(void) {
  struct timespec ts;
  clock_gettime(CLOCK_MONOTONIC, &ts);
  return ts.tv_sec * 1000.0 + ts.tv_nsec / 1e6;
}

int main(void) { 
  matrix a = { SIZE, SIZE };  
  a.data = (f32*)malloc((size_t)SIZE * (size_t)SIZE * sizeof(f32));
  matrix b = { SIZE, SIZE };  
  b.data = (f32*)malloc((size_t)SIZE * (size_t)SIZE * sizeof(f32));
  matrix c = { SIZE, SIZE };  
  c.data = (f32*)malloc((size_t)SIZE * (size_t)SIZE * sizeof(f32));


  for (u32 i = 0; i < (size_t)SIZE * (size_t)SIZE; i++) {
    a.data[i] = (f32)rand() / (f32)RAND_MAX;
  }

  for (u32 i = 0; i < (size_t)SIZE * (size_t)SIZE; i++) {
    b.data[i] = (f32)rand() / (f32)RAND_MAX;
  }

  volatile f32 sink = 0.0f; // prevents compiler from deleting loops

  f64 t0 = now_ms();
  for (int i = 0; i < ITERS; i++) sink += mat_sum0(&a);
  f64 t1 = now_ms();

  f64 t2 = now_ms();
  for (int i = 0; i < ITERS; i++) sink += mat_sum1(&a);
  f64 t3 = now_ms();

  printf("mat_add0 (row-major): %.4f ms\n", t1 - t0);
  printf("mat_add1 (col-major): %.4f ms\n", t3 - t2);

  f64 t4 = now_ms();
  mat_mul_best(&c, &a, &b);
  f64 t5 = now_ms();
  printf("mat_mul_best (k, i, j): %.4f ms\n", t5 - t4);


  f64 t6 = now_ms();
  mat_mul_mid(&c, &a, &b);
  f64 t7 = now_ms();
  printf("mat_mul_mid (i, j, k): %.4f ms\n", t7 - t6);
  
  f64 t8 = now_ms();
  mat_mul_worst(&c, &a, &b);
  f64 t9 = now_ms();
  printf("mat_mul_worst (j, k, i): %.4f ms\n", t9 - t8);

  free(a.data);
  free(b.data);
  free(c.data);
  return 0;
}
