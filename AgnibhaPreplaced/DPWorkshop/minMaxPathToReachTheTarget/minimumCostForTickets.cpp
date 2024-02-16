class Solution {
private:
  int n;
  int dp[366];
  int solve(int idx, vector<int> &days, vector<int> &costs) {
    if (idx == n)
      return 0;
    if (dp[idx] != -1)
      return dp[idx];

    int res = 1e9;

    // take one day ticket
    res = min(res, solve(idx + 1, days, costs) + costs[0]);

    // take 7 days ticket
    int i = idx;
    while (i < n && days[i] < days[idx] + 7) {
      i++;
    }
    res = min(res, solve(i, days, costs) + costs[1]);

    // take 15 days ticket
    i = idx;
    while (i < n && days[i] < days[idx] + 30) {
      i++;
    }
    res = min(res, solve(i, days, costs) + costs[2]);

    return dp[idx] = res;
  }

public:
  int mincostTickets(vector<int> &days, vector<int> &costs) {
    n = days.size();
    memset(dp, -1, sizeof(dp));

    unordered_set<int> st(begin(days), end(days));

    dp[0] = 0;
    int res = 0;
    int j = 0;

    for (int i = 1; i < 366; i++) {
      if (st.find(i) == st.end()) {
        dp[i] = dp[i - 1];
        continue;
      }

      dp[i] = 1e9;

      dp[i] = min(dp[i], dp[max(0, i - 1)] + costs[0]);

      dp[i] = min(dp[i], dp[max(0, i - 7)] + costs[1]);

      dp[i] = min(dp[i], dp[max(0, i - 30)] + costs[2]);
    }

    for (int i = 0; i <= days.back(); i++)
      cout << i << " ";
    cout << endl;
    for (int i = 0; i <= days.back(); i++)
      cout << dp[i] << " ";

    int lastDay = days.back();
    return dp[lastDay];
  }
};