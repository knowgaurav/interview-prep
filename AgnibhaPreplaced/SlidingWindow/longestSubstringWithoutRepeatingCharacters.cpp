#include "bits/stdc++.h"
using namespace std;

class Solution {
public:
  int lengthOfLongestSubstring(string s) {
    set<char> s1;
    int res = 0;

    for (int left = 0, right = 0; right < s.length(); right++) {
      while (s1.find(s[right]) != s1.end()) {
        s1.erase(s[left++]);
      }

      s1.insert(s[right]);
      res = max(res, right - left + 1);
    }

    return res;
  }
};

int main() { return 0; }