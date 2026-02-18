#include<iostream>
#include<bits/stdc++.h>
using namespace std;
struct node{
    public:
        int data;
        int leftH;
        int rightH;
        node* left;
        node* right;
        node(int _data){
            data = _data;
            leftH = 0;
            rightH = 0;
            left = NULL;
            right = NULL;
        }
};
class AVLtree{
    public:
        node* root = NULL;
        void InsertionInTree(int data){

        }
        void Insertion(int data){
            if(root==NULL){
                root = new node(data);
            }
            else{
                InsertionInTree(data);
            }
        }
        bool search(int key,node* root){
            if(root==NULL) return 0;
            if(root->data==key) return 1;
            if(root->data>key){
                return search(key,root->left);
            }else{
                return search(key,root->right);
            }
        }
};
int main(){
    AVLtree obj1;
    obj1.Insertion(5);
    cout<<obj1.root->data;
    
    return 0;
}