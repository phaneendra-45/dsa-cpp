#include <bits/stdc++.h>
using namespace std;

struct TreeNode
{
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode(int x) : val(x), left(NULL), right(NULL) {}
};

bool isUnivalTree(TreeNode *root)
{
    if (root == NULL)
    {
        return true;
    }
    if (!isUnivalTree(root->left) || !isUnivalTree(root->right))
    {
        return false;
    }
    if (root->left != NULL)
    {
        if (root->val != root->left->val)
        {
            return false;
        }
    }
    if (root->right != NULL)
    {
        if (root->val != root->right->val)
        {
            return false;
        }
    }
    return true;
}

int main()
{
    TreeNode *root = new TreeNode(1);
    root->left = new TreeNode(1);
    root->right = new TreeNode(1);

    if (isUnivalTree(root))
    {
        cout << "The tree is a unival tree." << endl;
    }
    else
    {
        cout << "The tree is not a unival tree." << endl;
    }

    delete root->left;
    delete root->right;
    delete root;

    return 0;
}