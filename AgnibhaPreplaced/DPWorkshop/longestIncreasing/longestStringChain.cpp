#include "bits/stdc++.h"
using namespace std;

class Solution {
private:
  int dp[1001][1001];

  bool isSubsequence(string &s, string &t) {
    int i = 0, j = 0;

    while (j < t.size()) {
      if (s[i] == t[j]) {
        i++;
        j++;
      } else {
        j++;
      }
    }

    return i == s.size();
  }

  int solve(int idx, int prev, vector<string> &words) {
    if (idx == words.size())
      return 0;
    if (dp[idx][prev + 1] != -1)
      return dp[idx][prev + 1];

    // take
    int take = 0;
    if (prev == -1 || (isSubsequence(words[prev], words[idx]) &&
                       words[prev].size() + 1 == words[idx].size())) {
      take = 1 + solve(idx + 1, idx, words);
    }

    // not take
    int notTake = solve(idx + 1, prev, words);

    return dp[idx][prev + 1] = max(take, notTake);
  }

  static bool byWordsLength(string &s1, string &s2) {
    return s1.size() < s2.size();
  }

public:
  int longestStrChain(vector<string> &words) {
    memset(dp, -1, sizeof(dp));
    sort(begin(words), end(words), byWordsLength);
    return solve(0, -1, words);
  }
};

int main() { return 0; }