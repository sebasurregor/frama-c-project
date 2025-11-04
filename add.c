#include <limits.h>
/*@
  requires (long long)x + (long long)y >= (long long)INT_MIN
        && (long long)x + (long long)y <= (long long)INT_MAX;
  ensures \result == x + y;
  assigns \nothing;
*/
int add(int x, int y) {
  return x + y;
}
