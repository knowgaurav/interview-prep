#include "bits/stdc++.h"
using namespace std;

// Correct Approach

class Solution {
private:
  map<string, double> dp;

  vector<pair<int, int>> dirc = {{-1, -2}, {-2, -1}, {-2, +1}, {-1, +2},
                                 {+1, +2}, {+2, +1}, {+2, -1}, {+1, -2}};

  double solve(int n, int k, int row, int column) {
    if (row < 0 || row >= n || column < 0 || column >= n) {
      return 0;
    }

    if (k <= 0)
      return 1;

    string key = to_string(row) + "_" + to_string(column) + "_" + to_string(k);

    if (dp.find(key) != dp.end())
      return dp[key];

    double ans = 0;

    for (auto &dir : dirc) {
      int newR = row + dir.first;
      int newC = column + dir.second;

      ans += (double)solve(n, k - 1, newR, newC);
    }

    return dp[key] = (double)ans / (8.0);
  }

public:
  double knightProbability(int n, int k, int row, int column) {
    return solve(n, k, row, column);
  }
};

class Solution {
private:
  int outside = 0, inside = 0;
  int total = 0;

  vector<pair<int, int>> dirc = {{-1, -2}, {-2, -1}, {-2, +1}, {-1, +2},
                                 {+1, +2}, {+2, +1}, {+2, -1}, {+1, -2}};

  bool isValid(int row, int column, int n) {
    if (row < 0 || row >= n || column < 0 || column >= n)
      return false;
    return true;
  }

  void solve(int n, int k, int row, int column) {
    if (k <= 0)
      return;

    if (row < 0 || row >= n || column < 0 || column >= n) {
      return;
    }

    for (auto &dir : dirc) {
      int newR = row + dir.first;
      int newC = column + dir.second;

      if (isValid(newR, newC, n)) {
        inside++;
        solve(n, --k, newR, newC);
      } else {
        outside++;
      }
    }
  }

public:
  double knightProbability(int n, int k, int row, int column) {
    solve(n, k, row, column);

    if (k == 0)
      return 1;
    cout << outside << endl;
    return (double)inside / (k * 8);
  }
};

int main() { return 0; }