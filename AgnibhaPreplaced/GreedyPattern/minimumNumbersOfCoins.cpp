#include "bits/stdc++.h"
using namespace std;

class Solution {
public:
  vector<int> minPartition(int N) {
    // code here
    if (N == 0)
      return {};

    int i = 0;
    vector<int> coins = {1, 2, 5, 10, 20, 50, 100, 200, 500, 2000};

    while (i < coins.size() && coins[i] <= N)
      i++;
    i--;

    vector<int> res;

    while (i >= 0 && N > 0) {
      if (coins[i] <= N) {
        N -= coins[i];
        res.push_back(coins[i]);
      } else {
        i--;
      }
    }

    return res;
  }
};

int main() { return 0; }