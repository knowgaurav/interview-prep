#include "bits/stdc++.h"
using namespace std;

/*
    Not Accepted
    Time Complexity : O(n^3)
    Space Compleixity : O(1)
*/

class Solution {
public:
  // Function to find maximum of minimums of every window size.
  vector<int> maxOfMin(int arr[], int n) {
    // Your code here
    vector<int> res(n, 0);

    for (int k = 1; k <= n; k++) {
      int maxEle = 0;

      for (int i = 0; i <= n - k; i++) {
        int minEle = INT_MAX;

        for (int j = i; j < i + k; j++) {
          minEle = min(minEle, arr[j]);
        }

        maxEle = max(maxEle, minEle);
      }

      res[k - 1] = maxEle;
    }

    return res;
  }
};

/*
    Not Accepted
    Time Complexity : O(n^2)
    Space Compleixity : O(1)
*/

class Solution {
public:
  // Function to find maximum of minimums of every window size.
  vector<int> maxOfMin(int arr[], int n) {
    // Your code here
    vector<int> res(n, 0);

    for (int i = 0; i < n; i++) {
      int minEle = arr[i];
      for (int j = i; j < n; j++) {
        minEle = min(minEle, arr[j]);
        int size = j - i + 1;
        res[size - 1] = max(res[size - 1], minEle);
      }
    }

    return res;
  }
};

/*
    Accepted
    Time Complexity : O(n)
    Space Compleixity : O(1)
*/

class Solution {
public:
  // Function to find maximum of minimums of every window size.
  vector<int> maxOfMin(int arr[], int n) {
    // Your code here
    vector<int> res(n, 0);
    stack<int> st;

    for (int i = 0; i < n; i++) {
      while (!st.empty() && arr[i] < arr[st.top()]) {
        int curr = st.top();
        st.pop();

        int range = -1;
        if (st.empty()) {
          range = i;
        } else {
          range = i - st.top() - 1;
        }

        res[range - 1] = max(res[range - 1], arr[curr]);
      }

      st.push(i);
    }

    while (!st.empty()) {
      int curr = st.top();
      st.pop();

      int range = -1;
      if (st.empty()) {
        range = n;
      } else {
        range = n - st.top() - 1;
      }

      res[range - 1] = max(res[range - 1], arr[curr]);
    }

    for (int i = n - 2; i >= 0; i--) {
      res[i] = max(res[i], res[i + 1]);
    }

    return res;
  }
};

int main() { return 0; }