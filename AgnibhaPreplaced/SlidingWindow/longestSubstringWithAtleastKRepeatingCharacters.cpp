#include "bits/stdc++.h"
using namespace std;

class Solution {

  /*
      Time Complexity : O(N^2)
      Space Complexity : O(1)
  */

public:
  int longestSubstring(string s, int k) {
    int n = s.length();
    if (n == 0 || n < k)
      return 0;
    if (k <= 1)
      return n;

    unordered_map<char, int> freq;
    for (char &ch : s)
      freq[ch]++;

    int start = 0, end = 0;
    while (end < n && freq[s[end]] >= k)
      end++;
    if (end >= n - 1)
      return end;

    int ls1 = longestSubstring(s.substr(0, end), k);
    while (end < n && freq[s[end]] < k)
      end++;
    int ls2 = (end < n) ? longestSubstring(s.substr(end), k) : 0;

    return max(ls1, ls2);
  }
};

int main() { return 0; }