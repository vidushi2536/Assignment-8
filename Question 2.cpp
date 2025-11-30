#include <iostream>
using namespace std;

struct Node{
    int data;
    Node* left;
    Node* right;
    Node(int v):data(v),left(NULL),right(NULL){}
};

Node* searchRec(Node* root,int key){
    if(!root || root->data==key) return root;
    if(key < root->data) return searchRec(root->left,key);
    return searchRec(root->right,key);
}

Node* searchItr(Node* root,int key){
    while(root){
        if(root->data==key) return root;
        if(key < root->data) root=root->left;
        else root=root->right;
    }
    return NULL;
}

Node* findMin(Node* root){
    while(root && root->left) root=root->left;
    return root;
}

Node* findMax(Node* root){
    while(root && root->right) root=root->right;
    return root;
}

Node* inorderSuccessor(Node* root,Node* p){
    if(p->right) return findMin(p->right);
    Node* succ=NULL;
    while(root){
        if(p->data < root->data){
            succ=root;
            root=root->left;
        }else root=root->right;
    }
    return succ;
}

Node* inorderPredecessor(Node* root,Node* p){
    if(p->left) return findMax(p->left);
    Node* pred=NULL;
    while(root){
        if(p->data > root->data){
            pred=root;
            root=root->right;
        }else root=root->left;
    }
    return pred;
}

int main(){
    Node* root=new Node(20);
    root->left=new Node(10);
    root->right=new Node(30);
    root->left->right=new Node(15);

    Node* s = searchRec(root,15);
    if(s) cout<<"Found";
}
//output
//Found

