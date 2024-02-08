#include "bits/stdc++.h"
using namespace std;

class Solution {
public:
  bool check(string &word, int i) {
    int j = 0;

    while (i < word.size()) {
      if (word[i] != word[j]) {
        return false;
      } else {
        i++;
        j++;
      }
    }

    return true;
  }

  int minimumTimeToInitialState(string word, int k) {
    int n = word.size();
    int cnt = 1, i = k;

    while (i < n) {
      if (check(word, i)) { // prefix == suffix
        break;
      }

      cnt++;
      i += k;
    }

    return cnt;
  }
};

int main() { return 0; }