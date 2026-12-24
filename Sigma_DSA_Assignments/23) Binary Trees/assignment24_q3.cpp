#include <bits/stdc++.h>
using namespace std;

struct TreeNode
{
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};

TreeNode *removeLeafNodes(TreeNode *root, int target)
{
    if (root == NULL)
    {
        return NULL;
    }
    TreeNode *left = removeLeafNodes(root->left, target);
    TreeNode *right = removeLeafNodes(root->right, target);
    if (left == NULL && right == NULL && root->val == target)
    {
        return NULL;
    }
    root->left = left;
    root->right = right;
    return root;
}

void printPreorder(TreeNode *root)
{
    if (root == NULL)
        return;
    cout << root->val << " ";
    printPreorder(root->left);
    printPreorder(root->right);
}

int main()
{
    TreeNode *root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->left->left = new TreeNode(2);
    root->right->left = new TreeNode(2);
    root->right->right = new TreeNode(4);

    int target = 2;
    TreeNode *newRoot = removeLeafNodes(root, target);

    printPreorder(newRoot);
    return 0;
}