class Solution {
public:
  int solve(int i, int j, int sum, vector<int> &a, vector<vector<int>> &dp) {

    if (i >= j)
      return 0;

    if (dp[i][j] != -1)
      return dp[i][j];

    int firstTwo = 0;
    int lastTwo = 0;
    int firstLast = 0;

    if (i + 1 <= j && a[i] + a[i + 1] == sum) {
      firstTwo = 1 + solve(i + 2, j, sum, a, dp);
    }

    if (j - 1 >= i && a[j] + a[j - 1] == sum) {
      lastTwo = 1 + solve(i, j - 2, sum, a, dp);
    }

    if (a[i] + a[j] == sum) {
      firstLast = 1 + solve(i + 1, j - 1, sum, a, dp);
    }

    return dp[i][j] = max(p1, max(lastTwo, firstLast));
  }
  int maxOperations(vector<int> &a) {

    int n = a.size();
    dp.resize(n, vector<int>(n, -1));

    int res1 = solve(2, n - 1, (a[0] + a[1]), a, dp);
    dp.clear();
    int res2 = solve(0, n - 3, (a[n - 1] + a[n - 2]), a, dp);
    dp.clear();
    int res3 = solve(1, n - 2, (a[0] + a[n - 1]), a, dp);

    return 1 + max(res, max(res, res));
  }
}