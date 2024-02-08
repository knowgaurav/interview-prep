#include "bits/stdc++.h"
using namespace std;

class Solution {
public:
  long long sumBetweenTwoKth(long long A[], long long N, long long K1,
                             long long K2) {
    // Your code goes here
    typedef long long ll;
    priority_queue<ll> k1PQ, k2PQ;

    for (ll i = 0; i < N; i++) {
      k1PQ.push(A[i]);
      k2PQ.push(A[i]);

      while (k1PQ.size() > K1)
        k1PQ.pop();
      while (k2PQ.size() > K2)
        k2PQ.pop();
    }

    ll res = 0;

    for (int i = 0; i < N; i++) {
      if (A[i] > k1PQ.top() && A[i] < k2PQ.top()) {
        res += A[i];
      }
    }

    return res;
  }
};

int main() { return 0; }