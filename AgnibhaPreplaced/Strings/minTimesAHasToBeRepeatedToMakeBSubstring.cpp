#include "bits/stdc++.h"
using namespace std;

class Solution {
public:
  vector<int> getZMatch(string &s) {
    int l = 0, r = 0;
    int n = s.size();
    vector<int> z(n, 0);

    for (int i = 1; i < n; i++) {
      if (i < r) {
        z[i] = z[i - l];
        if (i + z[i] > r) {
          z[i] = r - i;
        }
      }

      while (i + z[i] < n && s[z[i]] == s[i + z[i]]) {
        z[i]++;
      }

      if (i + z[i] > r) {
        l = i;
        r = i + z[i];
      }
    }

    return z;
  }

  int minRepeats(string A, string B) {
    // code here
    int res = 1, n = A.size(), m = B.size();

    for (res = 1; res <= m; res++) {
      string temp = "";
      for (int i = 0; i < res; i++)
        temp += A;
      temp = B + '#' + temp;

      vector<int> z = getZMatch(temp);

      for (int i = m; i < temp.size(); i++) {
        if (z[i] == m) {
          return res;
        }
      }
    }

    return -1;
  }
};

int main() { return 0; }