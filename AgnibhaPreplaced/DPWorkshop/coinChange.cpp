class Solution {
private:
  typedef long long int ll;
  ll dp[1001][1001];

  ll solve(int idx, int coins[], int N, int sum) {
    if (idx == N)
      return 0;
    if (sum == 0)
      return 1;
    if (dp[idx][sum] != -1)
      return dp[idx][sum];

    ll take = 0;
    // take
    if (coins[idx] <= sum) {
      take = solve(idx, coins, N, sum - coins[idx]);
    }

    ll notTake = solve(idx + 1, coins, N, sum);

    return dp[idx][sum] = take + notTake;
  }

public:
  long long int count(int coins[], int N, int sum) {
    // code here.
    memset(dp, -1, sizeof(dp));

    for (int i = 0; i <= N; i++)
      dp[i][0] = 1;
    for (int j = 0; j <= sum; j++)
      dp[0][j] = 0;

    for (int i = 1; i <= N; i++) {
      for (int j = 1; j <= sum; j++) {
        ll take = 0;
        if (coins[i - 1] <= j) {
          take = dp[i][j - coins[i - 1]];
        }

        ll notTake = dp[i - 1][j];

        dp[i][j] = take + notTake;
      }
    }

    // for(int i=0; i<=N; i++){
    //     for(int j=0; j<=sum; j++){
    //         cout << dp[i][j] << " ";
    //     }

    //     cout << endl;
    // }

    return dp[N][sum];
  }
};