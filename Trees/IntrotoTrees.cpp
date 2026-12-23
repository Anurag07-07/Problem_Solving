#include<bits/stdc++.h>
using namespace std;
struct TreeNode
{
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int val){
        this->val = val;
        left = right = nullptr;
    }
};

void PreOrder(TreeNode* root){
    if(root==nullptr)
    return;

    cout<<root->val<<" ";
    PreOrder(root->left);
    PreOrder(root->right);
}

int main(int argc, char const *argv[])
{
    TreeNode *tree = new TreeNode(1);
    tree->left = new TreeNode(2);
    tree->left->left = new TreeNode(3);
    tree->left->right = new TreeNode(4);
    tree->right = new TreeNode(5);
    tree->right->left = new TreeNode(6);
    tree->right->right = new TreeNode(7);

    PreOrder(tree);
    return 0;
}
