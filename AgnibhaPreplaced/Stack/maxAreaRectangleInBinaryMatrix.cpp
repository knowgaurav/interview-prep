#include "bits/stdc++.h"
using namespace std;

class Solution {
private:
  vector<int> nextSmallerLeft, nextSmallerRight;

  void getNextSmallerLeft(vector<int> &arr, int m) {
    stack<pair<int, int>> st;
    st.push({-1, -1});

    for (int i = 0; i < m; i++) {
      while (st.top().first >= arr[i]) {
        st.pop();
      }

      nextSmallerLeft.push_back(st.top().second);
      st.push({arr[i], i});
    }

    // for(int ele : nextSmallerLeft) cout << ele << " ";
    // cout << endl << endl;
  }

  void getNextSmallerRight(vector<int> &arr, int m) {
    stack<pair<int, int>> st;
    st.push({-1, m});

    for (int i = m - 1; i >= 0; i--) {
      while (st.top().first >= arr[i]) {
        st.pop();
      }

      nextSmallerRight.push_back(st.top().second);
      st.push({arr[i], i});
    }

    reverse(nextSmallerRight.begin(), nextSmallerRight.end());

    // for(int ele : nextSmallerRight) cout << ele << " ";
    // cout << endl;
  }

  int maxAreaHistogram(vector<int> &arr, int m) {
    nextSmallerLeft.clear();
    nextSmallerRight.clear();

    getNextSmallerLeft(arr, m);
    getNextSmallerRight(arr, m);

    vector<int> width(m, 0);

    for (int i = 0; i < m; i++) {
      width[i] = nextSmallerRight[i] - nextSmallerLeft[i] - 1;
    }

    int res = 0;

    for (int i = 0; i < m; i++) {
      res = max(res, arr[i] * width[i]);
    }

    return res;
  }

public:
  int maxArea(int M[MAX][MAX], int n, int m) {
    // Your code here
    int res = 0;
    vector<int> arr(m, 0);

    for (int i = 0; i < n; i++) {
      for (int j = 0; j < m; j++) {
        if (M[i][j] == 0)
          arr[j] = 0;
        else
          arr[j] += M[i][j];
      }

      // for(int ele : arr) cout << ele << " ";
      // cout << endl;

      int mah = maxAreaHistogram(arr, m);
      res = max(res, mah);
    }

    return res;
  }
};

int main() { return 0; }

// Accepted on Leetcode

class Solution {
private:
  vector<int> nextSmallerLeft, nextSmallerRight;

  void getNextSmallerLeft(vector<int> &arr, int m) {
    stack<pair<int, int>> st;
    st.push({-1, -1});

    for (int i = 0; i < m; i++) {
      while (st.top().first >= arr[i]) {
        st.pop();
      }

      nextSmallerLeft.push_back(st.top().second);
      st.push({arr[i], i});
    }

    // for(int ele : nextSmallerLeft) cout << ele << " ";
    // cout << endl << endl;
  }

  void getNextSmallerRight(vector<int> &arr, int m) {
    stack<pair<int, int>> st;
    st.push({-1, m});

    for (int i = m - 1; i >= 0; i--) {
      while (st.top().first >= arr[i]) {
        st.pop();
      }

      nextSmallerRight.push_back(st.top().second);
      st.push({arr[i], i});
    }

    reverse(nextSmallerRight.begin(), nextSmallerRight.end());

    // for(int ele : nextSmallerRight) cout << ele << " ";
    // cout << endl;
  }

  int maxAreaHistogram(vector<int> &arr, int m) {
    nextSmallerLeft.clear();
    nextSmallerRight.clear();

    getNextSmallerLeft(arr, m);
    getNextSmallerRight(arr, m);

    vector<int> width(m, 0);

    for (int i = 0; i < m; i++) {
      width[i] = nextSmallerRight[i] - nextSmallerLeft[i] - 1;
    }

    int res = 0;

    for (int i = 0; i < m; i++) {
      res = max(res, arr[i] * width[i]);
    }

    return res;
  }

public:
  int maximalRectangle(vector<vector<char>> &M) {
    int n = M.size(), m = M[0].size();
    int res = 0;
    vector<int> arr(m, 0);

    for (int i = 0; i < n; i++) {
      for (int j = 0; j < m; j++) {
        if (M[i][j] == '0')
          arr[j] = 0;
        else
          arr[j] += M[i][j] - '0';
      }

      int mah = maxAreaHistogram(arr, m);
      res = max(res, mah);
    }

    return res;
  }
};