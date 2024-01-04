#include "bits/stdc++.h"
using namespace std;

class Solution {
public:
  int maxProfit(vector<int> &prices) {
    int res = 0, n = prices.size();
    int maxLeft = prices[n - 1];

    for (int i = n - 1; i >= 0; i--) {
      res = max(res, maxLeft - prices[i]);
      maxLeft = max(maxLeft, prices[i]);
    }

    return res;
  }
};

int main() { return 0; }