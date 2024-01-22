#include "bits/stdc++.h"
using namespace std;

class Solution {
public:
  static bool comp(struct val &p1, struct val &p2) {
    return p1.second < p2.second;
  }

  /*You are required to complete this method*/
  int maxChainLen(struct val p[], int n) {
    // Your code here
    sort(p, p + n, comp);

    int prev = 0;
    int res = 1;

    for (int i = 1; i < n; i++) {
      if (p[i].first > p[prev].second) {
        res++;
        prev = i;
      }
    }

    return res;
  }
};

int main() { return 0; }