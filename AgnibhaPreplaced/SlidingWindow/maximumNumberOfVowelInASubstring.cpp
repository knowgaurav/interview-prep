#include "bits/stdc++.h"
using namespace std;

class Solution {
private:
  bool isVowel(char &ch) {
    return ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u';
  }

public:
  int maxVowels(string s, int k) {
    int res = 0, count = 0;

    for (int start = 0, end = 0; end < s.length(); end++) {
      if (isVowel(s[end]))
        count++;

      while (end - start + 1 > k) {
        if (isVowel(s[start]))
          count--;
        start++;
      }

      if (end - start + 1 == k)
        res = max(res, count);
    }

    return res;
  }
};

int main() { return 0; }