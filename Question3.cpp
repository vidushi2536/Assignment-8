#include <iostream>
using namespace std;

struct Node{
    int data;
    Node* left;
    Node* right;
    Node(int v):data(v),left(NULL),right(NULL){}
};

Node* insertBST(Node* root,int key){
    if(!root) return new Node(key);
    if(key < root->data) root->left=insertBST(root->left,key);
    else if(key > root->data) root->right=insertBST(root->right,key);
    return root;
}

Node* findMin(Node* root){
    while(root->left) root=root->left;
    return root;
}

Node* deleteBST(Node* root,int key){
    if(!root) return root;
    if(key < root->data) root->left=deleteBST(root->left,key);
    else if(key > root->data) root->right=deleteBST(root->right,key);
    else{
        if(!root->left){
            Node* r=root->right;
            delete root;
            return r;
        }
        else if(!root->right){
            Node* l=root->left;
            delete root;
            return l;
        }
        Node* t=findMin(root->right);
        root->data=t->data;
        root->right=deleteBST(root->right,t->data);
    }
    return root;
}

int maxDepth(Node* root){
    if(!root) return 0;
    int l=maxDepth(root->left);
    int r=maxDepth(root->right);
    return 1+(l>r?l:r);
}

int minDepth(Node* root){
    if(!root) return 0;
    int l=minDepth(root->left);
    int r=minDepth(root->right);
    if(!root->left || !root->right) return 1+l+r;
    return 1+(l<r?l:r);
}

int main(){
    Node* root=NULL;
    root=insertBST(root,50);
    insertBST(root,30);
    insertBST(root,70);
    insertBST(root,60);

    cout<<maxDepth(root)<<endl;
    cout<<minDepth(root)<<endl;

    root=deleteBST(root,30);
}
//output
//3
//2
