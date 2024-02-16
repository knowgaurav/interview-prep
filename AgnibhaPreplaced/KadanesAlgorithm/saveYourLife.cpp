#include "bits/stdc++.h"
using namespace std;

class Solution {
public:
  string maxSum(string w, char x[], int b[], int n) {
    // code here
    int lowerValue[26] = {0}, upperValue[26] = {0};

    for (char ch = 'a'; ch <= 'z'; ch++) {
      lowerValue[ch - 'a'] = (int)ch;
      upperValue[ch - 32 - 'A'] = (int)ch - 32;
    }

    for (int i = 0; i < n; i++) {
      if (islower(x[i])) {
        lowerValue[x[i] - 'a'] = b[i];
      } else {
        upperValue[x[i] - 'A'] = b[i];
      }
    }

    int startIdx = -1, endIdx = -1, tempStart = 0;
    int res = -1e9, currSum = 0;

    for (int i = 0; i < w.length(); i++) {
      if (islower(w[i])) {
        currSum += lowerValue[w[i] - 'a'];
      } else {
        currSum += upperValue[w[i] - 'A'];
      }

      if (res <= currSum) {
        res = currSum;
        startIdx = tempStart;
        endIdx = i;
      }

      if (currSum < 0) {
        currSum = 0;
        tempStart = i + 1;
      }
    }

    // cout << startIdx << " " << endIdx << endl;
    return w.substr(startIdx, endIdx - startIdx + 1);
  }
};

int main() { return 0; }