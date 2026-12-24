#include <bits/stdc++.h>
using namespace std;

struct TreeNode
{
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode(int x) : val(x), left(NULL), right(NULL) {}
};

string duplicate(TreeNode *root, unordered_map<string, int> &mp, vector<TreeNode *> &v)
{
    if (root == NULL)
        return "";
    string a = duplicate(root->left, mp, v);
    string b = duplicate(root->right, mp, v);
    string temp = to_string(root->val) + "," + a + "," + b;
    mp[temp]++;
    if (mp[temp] == 2)
        v.push_back(root);
    return temp;
}
vector<TreeNode *> findDuplicateSubtrees(TreeNode *root)
{
    unordered_map<string, int> mp;
    vector<TreeNode *> v;
    duplicate(root, mp, v);
    return v;
}

int main()
{
    TreeNode *root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->left->left = new TreeNode(4);
    root->right->left = new TreeNode(2);
    root->right->right = new TreeNode(4);
    root->right->left->left = new TreeNode(4);

    vector<TreeNode *> duplicates = findDuplicateSubtrees(root);

    for (TreeNode *node : duplicates)
    {
        cout << node->val << " ";
    }
    cout << endl;

    return 0;
}