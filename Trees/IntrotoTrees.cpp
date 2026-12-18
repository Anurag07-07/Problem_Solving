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

int main(){
    Node *tree = new Node(1);
    tree->left = new Node(2);
    tree->right = new Node(3);

    cout<<tree->left->data<<endl;
    cout<<tree->right->data<<endl;
    cout<<tree->data<<endl;
    return 0;
}