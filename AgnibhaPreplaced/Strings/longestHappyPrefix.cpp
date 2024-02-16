#include "bits/stdc++.h"
using namespace std;

class Solution {
public:
  vector<int> getLPS(string &s) {
    int n = s.length();
    vector<int> res(n, 0);
    int pre = 0, suff = 1;

    while (suff < n) {
      if (s[pre] == s[suff]) {
        res[suff] = pre + 1;
        pre++;
        suff++;
      } else {
        if (pre == 0) {
          res[suff] = 0;
          suff++;
        } else {
          pre = res[pre - 1];
        }
      }
    }

    return res;
  }
  string longestPrefix(string s) {
    vector<int> lps = getLPS(s);
    int n = s.length();

    int resLen = lps[n - 1];

    return s.substr(0, resLen);
  }
};

int main() { return 0; }