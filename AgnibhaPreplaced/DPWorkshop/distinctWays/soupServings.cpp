#include "bits/stdc++.h"
using namespace std;

class Solution {
private:
  vector<pair<int, int>> ops = {{100, 0}, {75, 25}, {50, 50}, {25, 75}};
  map<pair<int, int>, double> dp;
  double solve(int A, int B) {
    if (A <= 0 && B <= 0)
      return 0.5;
    if (A <= 0)
      return 1.0;
    if (B <= 0)
      return 0.0;

    if (dp.find({A, B}) != dp.end())
      return dp[{A, B}];

    double prob = 0;

    for (auto &op : ops) {
      prob += solve(A - op.first, B - op.second);
    }

    return dp[{A, B}] = 0.25 * prob;
  }

public:
  double soupServings(int n) {
    if (n >= 5000)
      return 1;
    return solve(n, n);
  }
};

int main() { return 0; }