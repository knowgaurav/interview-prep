#include "bits/stdc++.h"
using namespace std;

class Solution {
private:
  vector<int> z_function(string s) {
    int n = s.size();
    vector<int> z(n);
    int l = 0, r = 0;
    for (int i = 1; i < n; i++) {
      if (i < r) {
        z[i] = min(r - i, z[i - l]);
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

public:
  int minimumTimeToInitialState(string word, int k) {
    vector<int> zVals = z_function(word);
    int n = word.size();

    for (int x = 1;; x++) {
      int y = x * k;
      int rem = n - y;

      if (rem <= 0)
        return x;
      else {
        if (zVals[y] == rem) {
          return x;
        }
      }
    }

    return -1;
  }
};

int main() { return 0; }