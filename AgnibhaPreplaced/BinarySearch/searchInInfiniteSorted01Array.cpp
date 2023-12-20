#include "bits/stdc++.h"
using namespace std;

/************************************************************

    Use get function that returns the value at index i
    in the infinite sorted binary array.

    get(i)
    {

    }


************************************************************/

long long binarySearch(long long l, long long h) {
  long long res = -1;

  while (l <= h) {
    long long m = l + (h - l) / 2;

    if (get(m) == 1) {
      res = m;
      h = m - 1;
    } else {
      l = m + 1;
    }
  }

  return res;
}

long long firstOne() {
  // Write your code here.
  long long l = 0, h = 1;

  while (get(h) != 1) {
    h = 2 * h;
  }

  return binarySearch(l, h);
}

int main() { return 0; }