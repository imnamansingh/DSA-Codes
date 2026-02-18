#include<iostream>
#include<bits/stdc++.h>
using namespace std;

class Node {
    public:
 		int data;
 		Node *next;
  		Node *random;
 		Node() : data(0), next(nullptr), random(nullptr){};
 		Node(int x) : data(x), next(nullptr), random(nullptr) {}
 		Node(int x, Node *next, Node *random) : data(x), next(next), random(random) {}
};
void printList(Node* head){
    Node* temp = head;
    while(temp!=NULL){
        cout<<temp->data<<" ";
        if(temp->random!=NULL){
            cout<<temp->random->data<<"||";
        }
        temp=temp->next;
    }
    cout<<endl;
}
 

Node *cloneLL(Node *head){
	// Write your code here
	if(head==NULL){
		return head;
	}if(head->next==NULL){
	Node* temp = new Node(head->data);
	return temp;
	}
	Node* head1 = new Node(head->data);
	Node* head2 = head1;
	Node* temp = head->next;
	while(temp!=NULL){
		head2->next=new Node(temp->data);
		head2 = head2->next;
		temp=temp->next;
	}
    printList(head1);
	temp = head;
	Node* bt = head1;
    Node*temp1 = NULL;
	while(temp!=NULL){
        
		head2 = head1;
		temp1 = head;
		int count = 0;
		while(temp->random!=temp1){
			temp1=temp1->next;
			count++;
		}
        
		while(count>0){
			head2=head2->next;
            count--;
		}
		bt->random = head2;
		temp=temp->next;
		bt=bt->next;
	}
	return head1;
}	


int main(){
    Node* node1 = new Node(1);
    Node* node2 = new Node(2);
    Node* node3 = new Node(3);
    Node* node4 = new Node(4);
    Node* node5 = new Node(5);

    // Set the next pointers
    node1->next = node2;
    node2->next = node3;
    node3->next = node4;
    node4->next = node5;

    // Set the random pointers
    // Points to index 2 (node3)
    node1->random = node3;
    // Points to index 0 (node1)
    node2->random = node1;
    // Points to index 4 (node5)
    node3->random = node5;
    // Points to index 4 (node5)
    node4->random = node5;
    // Points to index 1 (node2)
    node5->random = node2;
    printList(node1);
    Node* ans = cloneLL(node1);
    printList(ans);

    
    return 0;
}