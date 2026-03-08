#include<iostream>
#include<bits/stdc++.h>
using namespace std;

struct Node{
    int data;
    Node *left=NULL;
    Node *right=NULL;

    Node(int val){
        data=val;
        //left=right=NULL;
    }
};
Node *BinaryTree(Node* &root,int val){
    
}
int main(){
    Node *root=NULL;
    int val;
    if(root==NULL){
        root=new Node(val);
    }
    else{
       root=BinaryTree(root,val);
    }
}
