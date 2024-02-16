#include "bits/stdc++.h"
using namespace std;

class Solution {
public:
  int lps(string s) {
    // Your code goes here
    int n = s.size();
    vector<int> lps(n, 0);
    int pre = 0, suff = 1;

    while (suff < n) {
      if (s[pre] == s[suff]) {
        lps[suff] = pre + 1;
        suff++;
        pre++;
      } else {
        if (pre == 0) {
          lps[suff] = 0;
          suff++;
        } else {
          pre = lps[pre - 1];
        }
      }
    }

    return lps[n - 1];
  }
};

int main() { return 0; }