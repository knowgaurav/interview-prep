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
  int res;

  int solve(TreeNode *root) {
    if (!root)
      return 0;

    int leftSum = max(0, solve(root->left));
    int rightSum = max(0, solve(root->right));

    res = max(res, leftSum + rightSum + root->val);

    return max(leftSum, rightSum) + root->val;
  }

public:
  int maxPathSum(TreeNode *root) {
    res = -1e9;
    solve(root);

    return res;
  }
};

int main() { return 0; }