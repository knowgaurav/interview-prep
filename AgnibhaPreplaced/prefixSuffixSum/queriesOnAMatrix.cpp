#include "bits/stdc++.h"
using namespace std;

class Solution {
public:
  vector<vector<int>> solveQueries(int n, vector<vector<int>> Queries) {
    // Code here
    vector<vector<int>> res(n, vector<int>(n, 0));

    for (auto q : Queries) {
      int a = q[0];
      int b = q[1];
      int c = q[2];
      int d = q[3];

      res[a][b]++;
      if (c + 1 < n && d + 1 < n)
        res[c + 1][d + 1]++;

      if (c + 1 < n)
        res[c + 1][b]--;
      if (d + 1 < n)
        res[a][d + 1]--;
    }

    for (int i = 0; i < n; i++) {
      for (int j = 1; j < n; j++) {
        res[i][j] += res[i][j - 1];
      }
    }

    for (int j = 0; j < n; j++) {
      for (int i = 1; i < n; i++) {
        res[i][j] += res[i - 1][j];
      }
    }

    return res;
  }
};

int main() { return 0; }