#include<iostream>
#include<bits/stdc++.h>
using namespace std;
 class Node {
 public:
     int data;
     Node *next;
     Node() : data(0), next(nullptr) {}
     Node(int x) : data(x), next(nullptr) {}
     Node(int x, Node *next) : data(x), next(next) {}

};

vector<Node*> reverseLinkedList(Node* &head,int k,Node* priv=NULL)
{
    // Write your code here
    if(k==1){
        vector<Node*> ans = {head,head->next,head};
        head->next=priv;
        return ans;
    }
    vector<Node*> ans = reverseLinkedList(head->next,k-1,head);
    head->next=priv;
    ans[2]=head;
    return ans;
}
Node* kReverse(Node* head, int k) {

    vector<Node*> ans = reverseLinkedList(head,k);
    Node* head = ans[0];
    while(ans[1]!=NULL){
        ans[2]->next=ans[1];
        ans=reverseLinkedList(ans[1],k);    
    }
    ans[2]->next=ans[1];
    return head;

}
int main(){
    return 0;
}