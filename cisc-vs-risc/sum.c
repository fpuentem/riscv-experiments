#include <stdint.h>

int32_t dot_product(int32_t *a, int32_t *b, int32_t n){
  int32_t sum = 0;
  for(int i = 0; i < n; i++)
    sum += a[i] * b[i];
  return sum;
}
