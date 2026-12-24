#include <bits/stdc++.h>
using namespace std;

struct TreeNode
{
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode(int x) : val(x), left(NULL), right(NULL) {}
};

int height(TreeNode *root, int &maxi)
{
    if (root == NULL)
    {
        return 0;
    }
    int lh = max(0, height(root->left, maxi));
    int rh = max(0, height(root->right, maxi));
    maxi = max(maxi, lh + rh + root->val);
    return root->val + max(lh, rh);
}
int maxPathSum(TreeNode *root)
{
    int res = INT_MIN;
    height(root, res);
    return res;
}

int main()
{
    TreeNode *root = new TreeNode(-10);
    root->left = new TreeNode(9);
    root->right = new TreeNode(20);
    root->right->left = new TreeNode(15);
    root->right->right = new TreeNode(7);

    int result = maxPathSum(root);
    cout << "Maximum Path Sum: " << result << endl;

    return 0;
}