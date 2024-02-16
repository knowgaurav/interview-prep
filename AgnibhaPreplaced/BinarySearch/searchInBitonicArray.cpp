#include "bits/stdc++.h"
using namespace std;

int getPeakIndx(vector<int> &A) {
  int n = A.size();
  int l = 0, r = n - 1;

  while (l <= r) {
    int m = l + (r - l) / 2;
    int nextEle = m == n - 1 ? INT_MIN : A[m + 1];
    int prevEle = m == 0 ? INT_MIN : A[m - 1];

    if (A[m] > nextEle && A[m] > prevEle)
      return m;
    else if (A[m] < nextEle)
      l = m + 1;
    else
      r = m - 1;
  }

  return -1;
}

int bs(vector<int> &A, int target, int l, int r) {
  while (l <= r) {
    int m = l + (r - l) / 2;

    if (A[m] == target)
      return m;
    else if (A[m] < target)
      l = m + 1;
    else
      r = m - 1;
  }

  return -1;
}

int bs2(vector<int> &A, int target, int l, int r) {
  while (l <= r) {
    int m = l + (r - l) / 2;

    if (A[m] == target)
      return m;
    else if (A[m] > target)
      l = m + 1;
    else
      r = m - 1;
  }

  return -1;
}

int Solution::solve(vector<int> &A, int B) {
  int peakIdx = getPeakIndx(A);
  int res = bs(A, B, 0, peakIdx);
  if (res != -1)
    return res;
  return bs2(A, B, peakIdx + 1, A.size() - 1);
}

int main() { return 0; }