#include "bits/stdc++.h"
using namespace std;

class Solution {
private:
  int m, n;

  void flipRow(int i, vector<vector<int>> &grid) {
    for (int j = 0; j < n; j++)
      grid[i][j] = !grid[i][j];
  }

  void flipColumn(int j, vector<vector<int>> &grid) {
    for (int i = 0; i < m; i++)
      grid[i][j] = !grid[i][j];
  }

  int convertToNum(int i, vector<vector<int>> &grid) {
    int res = 0, num = 1;

    for (int j = n - 1; j >= 0; j--) {
      if (grid[i][j]) {
        res += num;
      }

      num *= 2;
    }

    return res;
  }

public:
  int matrixScore(vector<vector<int>> &grid) {
    m = grid.size(), n = grid[0].size();

    for (int i = 0; i < m; i++) {
      if (!grid[i][0])
        flipRow(i, grid);
    }

    vector<int> countOnes(n, 0);

    for (int j = 1; j < n; j++) {
      int ones = 0;
      for (int i = 0; i < m; i++) {
        if (grid[i][j])
          ones++;
      }
      countOnes[j] = ones;
    }

    for (int j = 1; j < n; j++) {
      if (countOnes[j] <= m / 2) {
        flipColumn(j, grid);
      }
    }

    int res = 0;

    for (int i = 0; i < m; i++) {
      res += convertToNum(i, grid);
    }

    return res;
  }
};

int main() { return 0; }