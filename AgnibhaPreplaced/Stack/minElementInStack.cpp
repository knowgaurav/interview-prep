#include "bits/stdc++.h"
using namespace std;

class SpecialStack {
  stack<int> mainSt, minStack;

public:
  void push(int data) {
    // Implement the push() function.
    if (minStack.empty())
      minStack.push(data);
    else if (data <= minStack.top())
      minStack.push(data);

    mainSt.push(data);
  }

  void pop() {
    // Implement the pop() function.
    if (!mainSt.empty()) {
      if (minStack.top() == mainSt.top()) {
        minStack.pop();
      }

      mainSt.pop();
    }
  }

  int top() {
    // Implement the top() function.
    return mainSt.top();
  }

  int getMin() {
    // Implement the getMin() function.
    return minStack.top();
  }
};

/*
    Optimal Solution:
    T.C. : O(1)
    S.C. : O(1)
*/

class SpecialStack {
private:
  stack<int> st;
  int minEle;

public:
  void push(int data) {
    // Implement the push() function.
    if (st.empty()) {
      minEle = data;
      st.push(data);
    } else {
      if (data >= minEle) {
        st.push(data);
      } else if (data < minEle) {
        int flag = 2 * data - minEle;
        minEle = data;
        st.push(flag);
      }
    }
  }

  void pop() {
    // Implement the pop() function.
    if (st.top() > minEle) {
      st.pop();
    } else if (st.top() <= minEle) {
      int prevMin = 2 * minEle - st.top();
      st.pop();
      minEle = prevMin;
    }
  }

  int top() {
    // Implement the top() function.
    if (st.empty())
      return -1;
    else {
      if (st.top() >= minEle)
        return st.top();
      else if (st.top() < minEle)
        return minEle;
    }
  }

  int getMin() {
    // Implement the getMin() function.
    if (st.empty())
      return -1;
    return minEle;
  }
};

// If input values are in between the range 1 to 100

The structure of the class is as follows class _stack {
  stack<int> s;
  int minEle;

public:
  int getMin();
  int pop();
  void push(int);
};
* /

    class Solution {
  int minEle;
  stack<int> s;

public:
  /*returns min element from stack*/
  int getMin() {

    // Write your code here
    if (s.empty())
      return -1;
    return s.top() % 101;
  }

  /*returns poped element from stack*/
  int pop() {

    // Write your code here
    if (s.empty())
      return -1;
    int res = s.top() / 101;
    s.pop();
    return res;
  }

  /*push element x into the stack*/
  void push(int x) {

    // Write your code here
    int val = -1;
    if (s.empty()) {
      val = x * 101 + x;
    } else {
      val = x * 101 + min(x, s.top() % 101);
    }

    s.push(val);
  }
};

int main() { return 0; }