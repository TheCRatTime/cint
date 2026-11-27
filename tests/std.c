#include <limits.h>
#define WRAP_C99_STDINT
#include "../include/cint.h"

#include <assert.h>

#define require(expr) assert(expr)
#define bits(num) ((num) / CHAR_BIT)

static void test(void) {
  uint8_t var1 = UINT8_MAX;
  uint16_t var2 = UINT16_MAX;
  uint32_t var3 = UINT32_MAX;

  var1++;
  var2++;
  var3++;

  require(!var1 && !var2 && !var3);
}

static void test2(void) {
  require(sizeof(f32) == bits(32));
}

static void test3(void) {
  require(sizeof(uint8_t) == bits(8));
  require(sizeof(uint16_t) == bits(16));  
  require(sizeof(uint32_t) == bits(32));
}

int main(void) {
  test();
  test2();
  test3();
  return 0;
}
