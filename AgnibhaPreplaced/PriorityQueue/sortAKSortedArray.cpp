#include "bits/stdc++.h"
using namespace std;

class Solution {
public:
  // Function to return the sorted array.
  vector<int> nearlySorted(int arr[], int num, int K) {
    // Your code here
    priority_queue<int, vector<int>, greater<int>> pq;

    for (int i = 0; i < num; i++) {
      pq.push(arr[i]);
    }

    vector<int> res;

    while (!pq.empty()) {
      res.push_back(pq.top());
      pq.pop();
    }

    return res;
  }
};

// 2nd Approach

class Solution {
public:
  // Function to return the sorted array.
  vector<int> nearlySorted(int arr[], int num, int K) {
    // Your code here
    priority_queue<int, vector<int>, greater<int>> pq;

    for (int i = 0; i <= K; i++) {
      pq.push(arr[i]);
    }

    vector<int> res;
    res.push_back(pq.top());
    pq.pop();

    for (int i = K + 1; i < num; i++) {
      pq.push(arr[i]);

      if (pq.size() > K + 1) {
        res.push_back(pq.top());
        pq.pop();
      }
    }

    while (!pq.empty()) {
      res.push_back(pq.top());
      pq.pop();
    }

    return res;
  }
};

int main() { return 0; }