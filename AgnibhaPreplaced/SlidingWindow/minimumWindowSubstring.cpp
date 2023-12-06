#include "bits/stdc++.h"
using namespace std;

class Solution {
public:
  string minWindow(string s, string t) {
    //         map<char, int> freq;

    //         for(char ch : t){
    //             freq[ch]++;
    //         }

    //         int minLen = INT_MAX, minStart = -1;
    //         int requiredCount = freq.size();
    //         int left=0, right=0;

    //         for(; right<s.length(); right++){
    //             char curr = s[right];
    //             if(freq.count(curr)){
    //                 freq[curr]--;

    //                 if(freq[curr]==0){
    //                     requiredCount--;
    //                 }
    //             }

    //             while(requiredCount == 0){
    //                 char prev = s[left];

    //                 if(freq.count(prev)){
    //                     freq[prev]++;

    //                     if(freq[prev]>0)
    //                         requiredCount++;
    //                 }

    //                 if(right-left+1 < minLen){
    //                     minStart = left;
    //                     minLen = min(minLen, right-left+1);
    //                 }
    //                 left++;
    //             }
    //         }

    //         return minLen == INT_MAX ? "" : s.substr(--left, minLen);

    unordered_map<char, int> mp;
    int minlen = INT_MAX, start = 0;
    for (auto ch : t) {
      mp[ch]++;
    }
    int i = 0, j = 0, count = mp.size();
    while (j < s.length()) {
      if (mp.find(s[j]) != mp.end()) {
        mp[s[j]]--;
        if (mp[s[j]] == 0)
          count--;
      }
      if (count == 0) {
        while (count == 0) {
          if (mp.find(s[i]) != mp.end()) {
            mp[s[i]]++;
            if (mp[s[i]] == 1) {
              count++;
              if (j - i + 1 < minlen) {
                minlen = j - i + 1;
                start = i;
              }
            }
          }
          i++;
        }
      }
      j++;
    }
    if (minlen == INT_MAX)
      return "";
    return s.substr(start, minlen);
  }
};

int main() { return 0; }

class Solution {
public:
  string minWindow(string s, string t) {
    map<char, int> m1;
    int n = s.length();
    int res = INT_MAX;
    int startIdx = 0;

    for (int i = 0; i < t.length(); i++) {
      m1[t[i]]++;
    }

    int count = m1.size();
    int start, end;

    for (start = 0, end = 0; end < s.length(); end++) {
      char curr = s[end];

      if (m1.find(curr) != m1.end()) {
        m1[curr]--;

        if (m1[curr] == 0) {
          count--;
        }
      }

      // Condition met
      while (count == 0) {
        char prev = s[start];

        if (m1.find(prev) != m1.end()) {
          m1[prev]++;

          if (m1[prev] == 1) {
            count++;

            if (end - start + 1 < res) {
              res = end - start + 1;
              startIdx = start;
            }
          }
        }

        start++;
      }
    }

    return res == INT_MAX ? "" : s.substr(startIdx, res);
  }
};