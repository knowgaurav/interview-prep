#include "bits/stdc++.h"
using namespace std;

class NStack {

  /*
    Time Complexity : O(1)
    Space Complexity : O(S+N)
  */

  int *arr;
  int *top;
  int *next;

  int n, s;
  int freespot;

public:
  // Initialize your data structure.
  NStack(int N, int S) {
    // Write your code here.
    n = N;
    s = S;
    arr = new int[s];
    top = new int[n + 1];
    next = new int[s];

    // memset(top, -1, sizeof(top));

    for (int i = 0; i < n; i++) {
      top[i] = -1;
      // cout << top[i] << " ";
    }

    cout << endl << endl;

    for (int i = 0; i < s; i++) {
      next[i] = i + 1;
    }
    next[s - 1] = -1; // update last index

    freespot = 0;
  }

  // Pushes 'X' into the Mth stack. Returns true if it gets pushed into the
  // stack, and false otherwise.
  bool push(int x, int m) {
    // Write your code here.

    // check for overflow
    if (freespot == -1) {
      return false;
    }

    int idx = freespot;
    freespot = next[idx];
    arr[idx] = x;
    next[idx] = top[m - 1];
    top[m - 1] = idx;

    return true;
  }

  // Pops top element from Mth Stack. Returns -1 if the stack is empty,
  // otherwise returns the popped element.
  int pop(int m) {
    // Write your code here.
    if (top[m - 1] == -1) {
      return -1;
    }

    int idx = top[m - 1];
    top[m - 1] = next[idx];
    next[idx] = freespot;
    freespot = idx;

    return arr[idx];
  }
};

int main() { return 0; }