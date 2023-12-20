#include "bits/stdc++.h"
using namespace std;

class Solution {
private:
  bool isPossible(int limit, int arr[], int n, int m) {
    int students = 1;
    int currSum = 0;

    for (int i = 0; i < n; i++) {
      currSum += arr[i];

      if (currSum > limit) {
        students++;
        currSum = arr[i];
      }

      if (students > m || arr[i] > limit) {
        return false;
      }
    }

    return true;
  }

public:
  // Function to find minimum number of pages.
  int findPages(int A[], int N, int M) {
    // code here
    if (N < M)
      return -1;

    int low = A[0], high = accumulate(A, A + N, 0);
    int res = -1;

    while (low <= high) {
      int mid = low + (high - low) / 2;

      if (isPossible(mid, A, N, M)) {
        res = mid;
        high = mid - 1;
      } else {
        low = mid + 1;
      }
    }

    return res;
  }
};

int main() { return 0; }