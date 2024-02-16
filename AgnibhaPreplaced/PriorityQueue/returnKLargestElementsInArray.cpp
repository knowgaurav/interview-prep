#include "bits/stdc++.h"
using namespace std;

class Solution {
public:
  // Function to return k largest elements from an array.
  vector<int> kLargest(int arr[], int n, int k) {
    // code here
    priority_queue<int, vector<int>, greater<int>> pq;

    for (int i = 0; i < k; i++) {
      pq.push(arr[i]);
    }

    for (int i = k; i < n; i++) {
      int curr = arr[i];

      if (pq.top() < curr) {
        pq.pop();
        pq.push(curr);
      }
    }

    vector<int> res;

    while (!pq.empty()) {
      res.push_back(pq.top());
      pq.pop();
    }

    sort(res.begin(), res.end(), greater<int>());

    return res;
  }
};

int main() { return 0; }