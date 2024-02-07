#include "bits/stdc++.h"
using namespace std;

class Solution {
public:
  // Function to return the minimum cost of connecting the ropes.
  long long minCost(long long arr[], long long n) {
    // Your code here
    typedef long long ll;
    priority_queue<ll, vector<ll>, greater<ll>> pq;

    for (int i = 0; i < n; i++) {
      pq.push(arr[i]);
    }

    long long res = 0;

    while (pq.size() > 1) {
      ll rope1 = pq.top();
      pq.pop();
      ll rope2 = pq.top();
      pq.pop();
      ll newRope = rope1 + rope2;

      res += (newRope);
      pq.push(newRope);
    }

    return res;
  }
};

int main() { return 0; }