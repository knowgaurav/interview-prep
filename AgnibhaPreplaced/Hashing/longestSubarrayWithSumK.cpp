#include "bits/stdc++.h"
using namespace std;

class Solution {
public:
  int lenOfLongSubarr(int A[], int N, int K) {
    // Complete the function
    int prefix[N] = {0};
    prefix[0] = A[0];

    for (int i = 1; i < N; i++)
      prefix[i] = A[i] + prefix[i - 1];

    int res = 0;
    unordered_map<int, int> lastSeen;

    for (int i = 0; i < N; i++) {
      int diff = prefix[i] - K;

      if (prefix[i] == K) {
        res = max(res, i + 1);
      }

      if (lastSeen.count(diff) > 0) {
        res = max(res, i - lastSeen[diff]);
      }

      if (lastSeen.count(prefix[i]) == 0) {
        lastSeen[prefix[i]] = i;
      }
    }

    return res;
  }
};

int main() { return 0; }