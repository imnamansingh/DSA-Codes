#include<iostream>
#include<bits/stdc++.h>
using namespace std;
class node{
    public:
    int data;
    node* next;
    node(int d){
        this->data = d;
        this->next = NULL;    
    }
    ~node(){
        int value = this-> data;
        if(this->next!=NULL){
            delete next;
            next = NULL;
        }
        cout<<"memory is free for value "<<value<<endl;
    }
};
void print(node* head,node* tail){
    if(head==NULL){
        cout<<"list is empty"<<endl;
        return;
    }
    node* temp = head;
    while(temp->next!=NULL){
        cout<<temp->data<<" ";
        temp = temp->next;
    }
    cout<<temp->data<<" "<<endl;
    cout<<"head at "<<head->data<<endl;
    cout<<"tail at "<<tail->data<<endl;
}
void InsertAtHead(node* &head,node* &tail,int d){
    if(head==NULL){
        node* temp = new node(d);
        head = temp;
        tail = temp;
        return;
    }
    node* temp = new node(d);
    temp-> next = head;
    head = temp;
}
void InsertAtTail(node* &head,node* &tail,int d){
    if(tail==NULL){
        node* temp = new node(d);
        tail = temp;
        head = temp;
        return;
    }
    node* temp = new node(d);
    tail-> next = temp;
    tail = temp;
}
void InsertAtPosition(node* & head,node* &tail,int position,int d){
    if(position==1){
        InsertAtHead(head,tail,d);
        return;
    }
    node* curr = head;
    node* priv = NULL;
    int count = 1;
    while(count!=position){
        priv = curr;
        curr = curr->next;
        count++;
    }
    node* temp = new node(d);
    temp->next= curr;
    priv->next = temp;
    if(curr==NULL){
        tail = temp;
    }    
}
void DeletePosition(node* & head,node* &tail,int position){
    if(head==NULL){
        cout<<"list is empty,can't delete elements"<<endl;
        return;
    }
    if(position==1){
        node* temp = head;
        head = head->next;
        temp->next = NULL;
        delete temp;
        return;
    }
    node* curr = head;
    node* priv = NULL;
    int count = 1;
    while(count!=position){
        priv = curr;
        curr = curr->next;
        count++;
    }
    if(curr->next==NULL){
        tail=priv;
    }
    priv->next = curr->next;
    curr->next = NULL;
    delete curr;
    return;

}
int main(){
    node* node1 = new node(5);
    node* head = NULL;
    node* tail = NULL;
    InsertAtHead(head,tail,7);
    print(head,tail);
    InsertAtTail(head,tail,9);
    print(head,tail);
    InsertAtPosition(head,tail,1,12);
    print(head,tail);
    DeletePosition(head,tail,1);
    print(head,tail);    
    return 0;
}