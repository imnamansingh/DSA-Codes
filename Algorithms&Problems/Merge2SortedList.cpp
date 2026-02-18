#include<iostream>
#include <bits/stdc++.h>
using namespace std;
    template <typename T>
    class Node {
        public:
        T data;
        Node* next;

        Node(T data) {
            next = NULL;
            this->data = data;
        }

        ~Node() {
            if (next != NULL) {
                delete next;
            }
        }
    };
template<typename T>
void printList(Node<T>* head) {
    Node<T>* temp = head;
    while (temp != nullptr) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}



Node<int>* sortTwoLists(Node<int>* first, Node<int>* second)
{
    // Write your code here.
    Node<int>* temp1 = first;
    Node<int>* temp2 = second;
    Node<int>* head = new Node<int>(-1);
    Node<int>* rhead = head;
    Node<int>* tod = head;



    while(temp1->data!=-1&&temp2->data!=-1){
        if(temp1->data<temp2->data){
            head->next=temp1;
            head = head->next;
            temp1=temp1->next;
            // cout<<"data of temp1 "<<temp1->data<<endl;
        }else{
            head->next=temp2;
            head=head->next;
            temp2=temp2->next;
            // cout<<"temp2 "<<temp2->data<<endl;
        }

    }
    
    while(temp1->data!=-1){
        head->next=temp1;
        head = head->next;
        temp1=temp1->next;

    }
    while(temp2->data!=-1){
        head->next=temp2;
        head=head->next;
        temp2=temp2->next;
    }
    
    rhead = rhead->next;
    tod->next = NULL;
    head->next=tod;
    
    
    
    
    

    return rhead;

    
}
int main(){
    Node<int>* head1 = new Node<int>(5);
    head1->next = new Node<int>(-1);

    // Creating the second linked list
    Node<int>* head2 = new Node<int>(1);
    Node<int>* temp = head2;
    temp->next = new Node<int>(3);
    temp = temp->next;
    temp->next = new Node<int>(6);
    temp = temp->next;
    temp->next = new Node<int>(10);
    temp = temp->next;
    temp->next = new Node<int>(-1);

    // Print both linked lists
    cout << "First Linked List: ";
    printList(head1);

    cout << "Second Linked List: ";
    printList(head2);

    Node<int>* res = sortTwoLists(head1,head2);
    cout<<"result is:";
    printList(res);
    


    return 0;
}
