# Coding interview prep with Preplaced

C++ practice problems, mock interview plans, and session notes from a three-month, one-on-one mentorship with [Agnibha Chakraborty](https://www.linkedin.com/in/agnibhachakraborty).

[Practice by topic](#practice-by-topic) · [Session notes](#session-notes) · [Certificate](#certificate)

## Where to start

- **Preparing for a mock interview?** Pick one of the [six interview plans](Notes/Schedule.txt). The first covers sliding windows, arrays, stacks, queues, strings, and linked lists.
- **Reviewing a specific problem?** Open the session notes for the prompt and examples, then compare your approach with the C++ implementation.

<details>
<summary>Try a worked example · Stock trading with a cooldown (14 January 2024)</summary>

In the [January 14 problem](Notes/01-14-24.txt), you must wait one day after selling a stock before you can buy again. How much profit can you make?

For prices `[1, 2, 3, 0, 2]`, the best profit is **3**. Buy at 1, sell at 2, wait a day, then buy at 0 and sell at 2.

To run the example, replace the empty `main()` in a local copy of the [C++ solution](DPWorkshop/dpOnStocks/bestTimeToBuyAndSellStocksWithCooldown.cpp) with this test case.

```cpp
int main() {
    vector<int> prices = {1, 2, 3, 0, 2};
    cout << Solution().maxProfit(prices) << '\n';  // 3
}
```

The solution uses `<bits/stdc++.h>`. Compile with GCC and its standard library.

</details>

## Practice by topic

| Topic | Examples |
| --- | --- |
| [Dynamic programming](DPWorkshop/) | [House Robber III](DPWorkshop/decisionMaking/houseRobberIII.cpp), [stock trading with cooldown](DPWorkshop/dpOnStocks/bestTimeToBuyAndSellStocksWithCooldown.cpp), [burst balloons](DPWorkshop/mergeIntervals/burstBalloons.cpp) |
| [Graphs](Graph/) | [Disjoint sets](Graph/disjointSet/), [shortest paths](Graph/dijkstrasAlgo/), [bridges and articulation points](Graph/bridgesAndArticulationPoints/) |
| [Binary search](BinarySearch/) | Rotated arrays, page allocation, minimum time to complete trips |
| [Sliding windows](SlidingWindow/) and [hashing](Hashing/) | Minimum window substring, subarrays with a given sum |
| [Prefix and suffix sums](prefixSuffixSum/) and [Kadane’s algorithm](KadanesAlgorithm/) | Product except self, matrix queries, maximum subarray sum |
| [Stacks](Stack/) and [priority queues](PriorityQueue/) | Stock span, largest rectangle in a histogram, nearest points |
| [Greedy algorithms](GreedyPattern/) | Job sequencing, fractional knapsack, calendar overlap |
| [Strings](Strings/) and [tries](Trie/) | KMP, longest happy prefix, maximum XOR |
| [Recursion](RecursionBacktracking/) and [backtracking](BackTracking/) | Permutations, largest number in K swaps, splitting even integers |
| [Bit manipulation](BitManipulation/) | Subarray OR, matrix score after flips |
| [LeetCode Weekly Contest 383](LeetcodeContests/weekly383/) | Both versions of the word reversion problem |

## Session notes

Each link opens the notes for that day, including problem statements, worked examples, and draft solutions.

| Month | Sessions |
| --- | --- |
| November 2023 | [19 · Probability and word reversal](Notes/11-19-23.txt) · [26 · Constrained swaps](Notes/11-26-23.txt) |
| December 2023 | [4 · Bit manipulation](Notes/12-04-23.txt) · [17 · Increasing subarrays](Notes/12-17-23.txt) · [24 · Bitwise OR](Notes/12-24-23.txt) · [31 · Team selection](Notes/12-31-23.txt) |
| January 2024 | [14 · Stock trading](Notes/01-14-24.txt) · [20 · Counting islands](Notes/01-20-24.txt) · [27 · Increasing subsequences](Notes/01-27-24.txt) |
| February 2024 | [11 · String subsequences](Notes/02-11-24.txt) · [14 · Array selection](Notes/02-14-24.txt) · [24 · Optimal play](Notes/02-24-24.txt) · [27 · Common subsequences](Notes/02-27-24.txt) |

## Certificate

**Fullstack Development** · Preplaced · Issued 16 February 2024

[Verify certificate 60801 on Preplaced](https://www.preplaced.in/certificate?certificateId=60801)

[![Gaurav Singh’s Preplaced certificate for three months of Fullstack Development mentorship with Agnibha Chakraborty](assets/Agnibha_Preplaced.png)](https://www.preplaced.in/certificate?certificateId=60801)
