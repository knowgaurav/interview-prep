#include "bits/stdc++.h"
using namespace std;

long long res;

long long solve(TreeNode<int> *root) {
  if (!root)
    return 0;
  if (!root->left && !root->right)
    return root->val;

  long long leftSum = solve(root->left);
  long long rightSum = solve(root->right);

  if (root->left && root->right) {
    res = max(res, (leftSum + rightSum + root->val) * 1LL);
    return max(leftSum, rightSum) + root->val;
  }

  // iske pass dono leaves nahi hai per iski koi ek leaf uper kisi ke liye dono
  // bus sakti hai
  return (root->left) ? leftSum + root->val : rightSum + root->val;
}

long long int findMaxSumPath(TreeNode<int> *root) {
  // Write your code here.
  res = -1;
  solve(root);

  return res;
}

int main() { return 0; }