#include "bits/stdc++.h"
using namespace std;

class Solution {
public:
  int findKRotation(int arr[], int n) {
    // code here
    int l = 0, r = n - 1;

    while (l <= r) {
      int m = l + (r - l) / 2;
      int next = (m + 1) % n;
      int prev = (m - 1) < 0 ? m - 1 + n : m - 1;

      if (arr[m] < arr[next] && arr[m] < arr[prev]) {
        return m;
      } else if (arr[m] < arr[r]) {
        r = m;
      } else {
        l = m + 1;
      }
    }

    return r;
  }
};

int main() { return 0; }