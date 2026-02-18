#include<iostream>
#include<bits/stdc++.h>
using namespace std;
class node{
    public:
    node* priv;
    int data;
    node* next;
    node(int d){
        this->priv = NULL;
        this->data = d;
        this->next = NULL;

    }
    ~node(){
        int value = this-> data;
        if(this->next!=NULL){
            node* temp = this;
            while(temp->next!=this){
                delete next;
                next = NULL;
                priv = NULL;
            }

        }
        cout<<"memory is free for value "<<value<<endl;
    }
};
void print(node* tail){
    if(tail==NULL){
        cout<<"list is empty"<<endl;
        return;
    }
    if(tail->next==tail){
        cout<<tail->data<<endl;
        return;
    }
    node* temp = tail;
    while(temp->next!=tail){
        cout<<temp->data<<" ";
        temp = temp->next;
    }
    cout<<temp->data<<" "<<endl;

}
void InsertAtElement(node* &tail,int element,int d){
    if(tail==NULL){
        node* temp = new node(d);
        temp->next=temp;
        temp->priv=temp;

        tail = temp;
        return;
    }
    else{
        node* node2 = tail;
        while(node2->data!=element){
            node2 = node2->next;
        }

        node* temp = new node(d);
        if(node2==tail){
            tail=temp;
        }
        temp->next = node2->next;
        node2->next->priv = temp;
        temp->priv = node2;
        node2->next = temp;
    }
    return;


}
void DeleteAtElement(node* &tail,int element){
    if(tail==NULL){
        cout<<"list is empty,can't delete elements"<<endl;
        return;
    }
    if(tail->next==tail&&tail->data==element){
        delete tail;
        return;
    }
    node* node1 = tail;
    node* node2 = node1->next;
    while(node2->data!=element){
        node1 = node2;
        node2 = node2->next;
    }
    if(node2==tail){
        tail=tail->next;
    }
    node1->next = node2->next;
    node2->next->priv = node1;
    node2->next = NULL;
    node2->priv = NULL;
    delete node2;


}

