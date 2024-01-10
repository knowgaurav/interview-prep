#include "bits/stdc++.h"
using namespace std;

// Brute Force Time Complexity : O((n-m)*m)

class Solution {
public:
  vector<int> search(string pat, string txt) {
    // code here
    vector<int> res;
    int m = txt.size(), n = pat.size();

    for (int k = 0; k <= m - n; k++) {
      int i = k, j = 0;

      while (j < n) {
        if (txt[i] != pat[j])
          break;
        i++;
        j++;
      }

      if (j == n) {
        res.push_back(k + 1);
      }
    }

    return res;
  }
};

int main() { return 0; }