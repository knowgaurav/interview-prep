#include "bits/stdc++.h"
using namespace std;

// Wrong Answer
class Solution {
public:
  static bool comp(Job j1, Job j2) {
    if (j1.profit == j2.profit)
      return j1.dead < j2.dead;

    return j1.profit > j2.profit;
  }

  // Function to find the maximum profit and the number of jobs done.
  vector<int> JobScheduling(Job arr[], int n) {
    // your code here
    sort(arr, arr + n, comp);

    int i = 0;
    int jobCount = 0, profit = 0;
    int currTime = 0;

    while (i < n) {
      if (arr[i].dead > currTime) {
        profit += arr[i].profit;
        jobCount++;
        currTime++;
      }

      i++;
    }

    return {jobCount, profit};
  }
};

// Accepted
class Solution {
public:
  static bool comp(Job j1, Job j2) {
    if (j1.profit == j2.profit)
      return j1.dead < j2.dead;

    return j1.profit > j2.profit;
  }

  // Function to find the maximum profit and the number of jobs done.
  vector<int> JobScheduling(Job arr[], int n) {
    // your code here
    sort(arr, arr + n, comp);
    int lastDeadline = -1;

    for (int i = 0; i < n; i++) {
      lastDeadline = max(lastDeadline, arr[i].dead);
    }

    vector<int> order(lastDeadline + 1, -1);
    int i = 0, res = 0, jobCount = 0;

    while (i < n) {
      int currDead = arr[i].dead;

      if (order[currDead] == -1) {
        order[currDead] = arr[i].id;
        res += arr[i].profit;
        jobCount++;
      } else {
        int j = currDead;
        while (j >= 1) {
          if (order[j] == -1)
            break;

          j--;
        }

        if (j != 0) {
          order[j] = arr[i].id;
          res += arr[i].profit;
          jobCount++;
        }
      }

      i++;
    }

    return {jobCount, res};
  }
};

int main() { return 0; }