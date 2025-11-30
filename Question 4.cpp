#include <iostream>
using namespace std;

struct Node{
    int data;
    Node* left;
    Node* right;
    Node(int v):data(v),left(NULL),right(NULL){}
};

bool checkBST(Node* root,int minv,int maxv){
    if(!root) return true;
    if(root->data<=minv || root->data>=maxv) return false;
    return checkBST(root->left,minv,root->data) &&
           checkBST(root->right,root->data,maxv);
}

bool isBST(Node* root){
    return checkBST(root,-1000000000,1000000000);
}

int main(){
    Node* root=new Node(10);
    root->left=new Node(5);
    root->right=new Node(20);

    if(isBST(root)) cout<<"BST";
    else cout<<"Not BST";
}
//output
//BST
