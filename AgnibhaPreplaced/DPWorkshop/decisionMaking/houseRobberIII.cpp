#include "bits/stdc++.h"
using namespace std;

/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left),
 * right(right) {}
 * };
 */
class Solution {
private:
  typedef pair<int, int> pii;

  pii solve(TreeNode *root) {
    if (!root) {
      return {0, 0};
    }

    pii left = solve(root->left);
    pii right = solve(root->right);

    int takeCurrent = root->val + left.second + right.second;
    int takeNext =
        max(left.first, left.second) + max(right.first, right.second);

    return {takeCurrent, takeNext};
  }

public:
  int rob(TreeNode *root) {
    auto res = solve(root);
    return max(res.first, res.second);
  }
};

int main() { return 0; }