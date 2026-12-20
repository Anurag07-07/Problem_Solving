#include<stack>
#include<vector>
#include<iostream>
using namespace std;

struct TreeNode{
    int data;
    TreeNode *left;
    TreeNode* right;
    TreeNode(int data){
        this->data = data;
        left = right = nullptr;
    }
};
void Print(vector<int> ans){
    for(int x:ans){
        cout<<x<<" ";
    }
    cout<<endl;
}

void PreOrder(TreeNode* root){
    stack<TreeNode*> st;
    vector<int> ans;
    if (root==nullptr)
    {
        cout<<" ";
        return;
    }
    
    st.push(root);
    while (!st.empty())
    {
        TreeNode* node = st.top();
        st.pop();
        if (node->right)
        {
            st.push(node->right);
        }

        if (node->left)
        {
            st.push(node->left);
        }
        
        ans.push_back(node->data);         
    }

    Print(ans);
    
}

void Inorder(TreeNode* root){
    vector<int> ans;
    TreeNode *temp = root;

    stack<TreeNode*> st;

    while (true)
    {
        if (temp!=nullptr)
        {
            st.push(temp);
            temp = temp->left;
        }else{
            if (st.empty()==true)
            {
                break;
            }
            TreeNode* node = st.top();
            st.pop();
            ans.push_back(node->data);
            temp = node->right;
        }
        
    }

    Print(ans);    
    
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
    // PreOrder(tree);
    Inorder(tree);
    return 0;
}
