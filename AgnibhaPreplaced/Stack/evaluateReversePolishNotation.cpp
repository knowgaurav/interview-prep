#include "bits/stdc++.h"
using namespace std;

class Solution {
private:
  bool isOperator(string &s) {
    return s == "+" || s == "-" || s == "*" || s == "/";
  }

public:
  int evalRPN(vector<string> &tokens) {
    stack<int> st;

    for (int i = 0; i < tokens.size(); i++) {
      if (isOperator(tokens[i])) {
        int num1 = st.top();
        st.pop();
        int num2 = st.top();
        st.pop();

        if (tokens[i] == "+")
          st.push(num1 + num2);
        else if (tokens[i] == "-")
          st.push(num2 - num1);
        else if (tokens[i] == "*")
          st.push(num1 * num2);
        else
          st.push(num2 / num1);
      } else {
        st.push(stoi(tokens[i]));
      }
    }

    return st.top();
  }
};

int main() { return 0; }