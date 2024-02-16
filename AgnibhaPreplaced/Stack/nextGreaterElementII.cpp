#include "bits/stdc++.h"
using namespace std;

class Solution {
public:
  vector<int> nextGreaterElement(int N, vector<int> &arr) {
    // code here
    vector<int> res(N, INT_MIN);
    int i = 0;

    while (i < N) {
      arr.push_back(arr[i]);
      i++;
    }

    for (int i = 0; i < N; i++) {
      for (int j = i + 1; j < 2 * N; j++) {
        if (arr[j] > arr[i]) {
          res[i] = max(res[i], arr[j]);
          break;
        }
      }
    }

    for (int i = 0; i < N; i++) {
      if (res[i] == INT_MIN) {
        res[i] = -1;
      }
    }

    return res;
  }
};

// Using Stack

/*
    Time Complexity : O(N)
    Space Complexity : O(N)
*/

class Solution {
public:
  vector<int> nextGreaterElement(int N, vector<int> &arr) {
    // code here
    vector<int> res(N, INT_MIN);
    stack<int> nextGreater;

    for (int i = 2 * N - 1; i >= 0; i--) {
      while (!nextGreater.empty() && nextGreater.top() <= arr[i % N]) {
        nextGreater.pop();
      }

      res[i % N] = nextGreater.empty() ? -1 : nextGreater.top();
      nextGreater.push(arr[i % N]);
    }

    for (int i = 0; i < N; i++) {
      if (res[i] == arr[i]) {
        res[i] = -1;
      }
    }

    return res;
  }
};

class Solution {
public:
  vector<int> nextGreaterElements(vector<int> &nums) {
    int n = nums.size();

    vector<int> res;
    stack<int> nextGreater;

    for (int i = n - 1; i >= 0; i--)
      nextGreater.push(nums[i]);

    for (int i = n - 1; i >= 0; i--) {
      while (!nextGreater.empty() && nextGreater.top() <= nums[i]) {
        nextGreater.pop();
      }

      if (nextGreater.empty())
        res.push_back(-1);
      else
        res.push_back(nextGreater.top());

      nextGreater.push(nums[i]);
    }

    reverse(res.begin(), res.end());
    return res;
  }
};

int main() { return 0; }