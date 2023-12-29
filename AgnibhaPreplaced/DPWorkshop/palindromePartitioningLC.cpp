#include "bits/stdc++.h"
using namespace std;

class Solution {
private:
  vector<vector<string>> res;

  bool isPalindrome(int i, int j, string &s) {
    while (i < j) {
      if (s[i++] != s[j--])
        return false;
    }

    return true;
  }

  void solve(int idx, vector<string> &temp, string &s) {
    if (idx == s.length()) {
      res.push_back(temp);
      return;
    }

    for (int i = idx; i < s.length(); i++) {
      if (isPalindrome(idx, i, s)) {
        temp.push_back(s.substr(idx, i - idx + 1));
        solve(i + 1, temp, s);
        temp.pop_back();
      }
    }
  }

public:
  vector<vector<string>> partition(string s) {
    vector<string> temp;

    solve(0, temp, s);
    return res;
  }
};

int main() { return 0; }