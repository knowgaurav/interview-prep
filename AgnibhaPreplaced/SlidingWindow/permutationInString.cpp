#include "bits/stdc++.h"
using namespace std;

class Solution {
public:
  bool checkInclusion(string s1, string s2) {
    vector<int> freq1(26, 0), freq2(26, 0);
    int m = s1.length(), n = s2.length();

    for (int i = 0; i < s1.length(); i++) {
      freq1[s1[i] - 'a']++;
    }

    for (int left = 0, right = 0; right < n; right++) {
      freq2[s2[right] - 'a']++;

      while (right - left + 1 > m) {
        freq2[s2[left] - 'a']--;
        left++;
      }

      if (freq1 == freq2)
        return true;
    }

    return false;
  }
};

int main() { return 0; }