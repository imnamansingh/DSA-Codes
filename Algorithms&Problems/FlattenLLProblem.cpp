#include<iostream>
#include<bits/stdc++.h>
using namespace std;

class Node {
    public:
		int data;
		Node *next;
 		Node *child;
		Node() : data(0), next(nullptr), child(nullptr){};
		Node(int x) : data(x), next(nullptr), child(nullptr) {}
		Node(int x, Node *next, Node *child) : data(x), next(next), child(child) {}
};
void print(Node* head){
    Node* temp = head;
    Node* temp1 = NULL;

    while(temp!=NULL){
        temp1=temp;
        while(temp1!=nullptr){
            cout<<temp1->data<<" ";
            temp1 = temp1->child;
        }
        cout<<endl;
        temp=temp->next;

    }
}
void printList(Node* head) {
    Node* current = head;
    while (current != nullptr) {
        cout << current->data << " ";
        current = current->child;
    }
    cout <<endl;
}
 
Node* merge(Node* head,Node* tail){
	if(tail==NULL){
		return head;
	}
	if(head==NULL){
		return tail;
	}
    Node* temp1 = head;
    Node* temp2 = tail;
    Node* dummy = new Node(-1);
    Node* ans = dummy;
    while(temp1!=NULL&&temp2!=NULL){
        if(temp1->data<=temp2->data){
            dummy->child = temp1;
            temp1=temp1->child;
            dummy = dummy->child;
        }else{
            dummy->child = temp2;
            temp2=temp2->child;
            dummy = dummy->child;
        }    
    }
    while(temp1!=NULL){
        dummy->child = temp1;
        temp1=temp1->child;
        dummy = dummy->child;
    }
    while(temp2!=NULL){
    	dummy->child = temp2;
        temp2=temp2->child;
        dummy = dummy->child;
    }
    dummy = ans;
    ans = ans->child;
    dummy->child = NULL;
    delete dummy;
    return ans;   
}

Node* flattenLinkedList(Node* head) 
{
	// Write your code here
	if(head==NULL){
		return head;
	}
	Node* nextt = head->next;
	head->next = NULL;
	Node* ans = flattenLinkedList(nextt);
	Node* answer = merge(head,ans);
	return answer;




}

int main(){
    Node* node1 = new Node(3);
    Node* node2 = new Node(6);
    Node* node3 = new Node(9);
    Node* node4 = new Node(10);

    Node* node5 = new Node(2);
    Node* node6 = new Node(6);
    Node* node7 = new Node(8);
    Node* node8 = new Node(9);

    Node* node9 = new Node(8);
    Node* node10 = new Node(90);

    Node* node11 = new Node(13);
    Node* node12 = new Node(56);
    Node* node13 = new Node(84);

    // Connect nodes according to the structure
    node1->child = node2;
    node2->child = node3;
    node3->child = node4;
    

    node5->child = node6;
    node6->child = node7;
    node7->child = node8;

    node9->child = node10;

    node11->child = node12;
    node12->child = node13;
    
    node1->next = node5;
    node5->next = node9;
    node9->next = node11;
    // print(node1);
    Node* ans = flattenLinkedList(node1);
    printList(ans);

    return 0;
}