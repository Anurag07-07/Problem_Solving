#include<bits/stdc++.h>
using namespace std;

struct Node{
    int data;
    Node *left;
    Node *right;
    Node(int data){
        this->data = data;
        left = right = nullptr;
    }
};

//Traversal

void PreOrder(Node* node){
    if(node==nullptr){
        return;
    }
    cout<<node->data<<" ";
    PreOrder(node->left);
    PreOrder(node->right);
}

void PostOrder(Node* node){
    if(node==nullptr){
        return;
    }
    PostOrder(node->left);
    PostOrder(node->right);
    cout<<node->data<<" ";
}

void InOrder(Node* node){
    if(node==nullptr){
        return;
    }
    InOrder(node->left);
    cout<<node->data<<" ";
    InOrder(node->right);
}

void Print(vector<vector<int>>& matrix){
    for(auto arr:matrix){
        for(int x:arr){
            cout<<x<<" ";
        }
        cout<<endl;
    }
}

void LevelOrder(Node *node){
    queue<Node*> q;
    q.push(node);
    vector<vector<int>> ans;

    while(!q.empty()){
        int size = q.size();
        vector<int> level;
        for(int i = 0;i<size;i++){
            Node *node = q.front();
            q.pop();
            if(node->left){
                q.push(node->left);
            }
            if(node->right){
                q.push(node->right);
            }
            level.push_back(node->data);
        }
        ans.push_back(level);
    }

    Print(ans);
}

int main(){
    Node *tree = new Node(1);
    tree->left = new Node(2);
    tree->right = new Node(3);
    tree->left->right = new Node(4);
    tree->right->left = new Node(5);
    PreOrder(tree);
    cout<<endl;
    PostOrder(tree);
    cout<<endl;
    InOrder(tree);
    cout<<endl;
    LevelOrder(tree);
    return 0;
}