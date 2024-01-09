#include "bits/stdc++.h"
using namespace std;

class Solution {
private:
  map<string, int> dp;

  bool solve(string s1, string s2) {
    if (s1 == s2)
      return true;
    if (s1.length() != s2.length())
      return false;
    string key = s1 + "-" + s2;

    if (dp.count(key) > 0)
      return dp[key];

    int n = s1.length();

    for (int i = 1; i < n; i++) {
      /*
          Example : "great"  "eatgr"
          if swapped at i = 2
          we compare s1.substr(0, i) i.e "gr"  with s2.substr(n-i, i) i.e. "gr"
          && s1.substr(i, n-i) i.e "eat"  with s2.substr(0, n-i) i.e. "eat"
      */

      bool notSwapped = (solve(s1.substr(0, i), s2.substr(0, i)) &&
                         solve(s1.substr(i, n - i), s2.substr(i, n - i)));

      /*
          Example : "great"  "great"
          if not swapped at i = 2
          we compare s1.substr(0, i) i.e "gr"  with s2.substr(0, i) i.e. "gr"
          && s1.substr(i, n-i) i.e "eat"  with s2.substr(i, n-i) i.e. "eat"
      */

      bool swapped = (solve(s1.substr(0, i), s2.substr(n - i, i)) &&
                      solve(s1.substr(i, n - i), s2.substr(0, n - i)));

      if (notSwapped || swapped)
        return dp[key] = true;
    }

    return dp[key] = false;
  }

public:
  bool isScramble(string s1, string s2) {
    dp.clear();
    return solve(s1, s2);
  }
};

int main() { return 0; }