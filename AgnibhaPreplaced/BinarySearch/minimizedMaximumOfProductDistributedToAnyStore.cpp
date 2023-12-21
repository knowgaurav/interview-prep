#include "bits/stdc++.h"
using namespace std;

class Solution {
private:
  bool isPossible(int limit, int n, vector<int> &quantities) {
    int stores = 0;

    for (int i = 0; i < quantities.size(); i++) {
      int currItem = quantities[i];
      while (currItem > 0) {
        stores++;
        currItem -= limit;
      }
    }

    if (stores <= n)
      return true;
    return false;
  }

public:
  int minimizedMaximum(int n, vector<int> &quantities) {
    int l = 1, r = *max_element(begin(quantities), end(quantities));
    int res = -1;

    while (l <= r) {
      int m = l + (r - l) / 2;

      if (isPossible(m, n, quantities)) {
        res = m;
        r = m - 1;
      } else {
        l = m + 1;
      }
    }

    return res;
  }
};

int main() { return 0; }