#include "bits/stdc++.h"
using namespace std;

class Solution {
private:
  int n;
  string res;

  void solve(int idx, string &str, int k) {
    if (idx == str.length() || k == 0) {
      // cout << str << endl;
      res = max(res, str);
      return;
    }

    res = max(res, str);

    bool swapped = false;

    for (int i = idx + 1; i < n; i++) {
      if (str[idx] < str[i]) {
        swapped = true;
        swap(str[idx], str[i]);
        solve(idx + 1, str, k - 1);
        swap(str[idx], str[i]);
      }
    }

    if (!swapped)
      solve(idx + 1, str, k);
  }

public:
  // Function to find the largest number after k swaps.
  string findMaximumNum(string str, int k) {
    // code here.
    res = "";
    n = str.length();
    solve(0, str, k);
    return res;
  }
};

int main() { return 0; }