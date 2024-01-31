#include "bits/stdc++.h"
using namespace std;

#include <bits/stdc++.h>
class TwoStack {

public:
  int *arr;
  int top1, top2;
  int size;

  // Initialize TwoStack.
  TwoStack(int s) {
    // Write your code here.
    arr = new int[s];

    size = s;
    top1 = -1;
    top2 = s;
  }

  // Push in stack 1.
  void push1(int num) {
    // Write your code here.
    if (top1 + 1 < size && top1 + 1 < top2) {
      arr[++top1] = num;
    }
  }

  // Push in stack 2.
  void push2(int num) {
    // Write your code here.
    if (top2 - 1 >= 0 && top2 - 1 > top1) {
      arr[--top2] = num;
    }
  }

  // Pop from stack 1 and return popped element.
  int pop1() {
    // Write your code here.
    if (top1 != -1) {
      int res = arr[top1--];
      return res;
    }

    return -1;
  }

  // Pop from stack 2 and return popped element.
  int pop2() {
    // Write your code here.
    if (top2 != size) {
      int res = arr[top2++];
      return res;
    }

    return -1;
  }
};

int main() { return 0; }