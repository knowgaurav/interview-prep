#include "bits/stdc++.h"
using namespace std;

class Solution {
public:
  int characterReplacement(string s, int k) {
    int freq[26] = {0};
    int maxRepeatingFreq = 0;
    int res = 0;

    for (int left = 0, right = 0; right < s.length(); right++) {
      int idx = s[right] - 'A';
      freq[idx]++;
      maxRepeatingFreq = max(maxRepeatingFreq, freq[idx]);

      while ((right - left + 1) - maxRepeatingFreq > k) {
        freq[s[left] - 'A']--;
        left++;
      }

      res = max(res, right - left + 1);
    }

    return res;
  }
};

int main() { return 0; }