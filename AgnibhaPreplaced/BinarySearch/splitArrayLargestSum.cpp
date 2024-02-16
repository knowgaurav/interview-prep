#include "bits/stdc++.h"
using namespace std;

class Solution {
private:
  bool isPossible(int maxSum, int arr[], int N, int K) {
    int count = 1, currSum = 0;

    for (int i = 0; i < N; i++) {
      if (currSum + arr[i] > maxSum) {
        count++;
        currSum = arr[i];
      } else {
        currSum += arr[i];
      }
    }

    return count <= K;
  }

public:
  int splitArray(int arr[], int N, int K) {
    // code here
    int l = *max_element(arr, arr + N);
    int h = accumulate(arr, arr + N, 0);
    int res = 0;

    while (l <= h) {
      int m = l + (h - l) / 2;

      if (isPossible(m, arr, N, K)) {
        h = m - 1;
        res = m;
      } else {
        l = m + 1;
      }
    }

    return res;
  }
};

int main() { return 0; }