#include<iostream>
#include<bits/stdc++.h>
using namespace std;
    class node{
        public:
            int data;
            node * next;
            node(int data){
                this->data=data;
                this->next=NULL;
            }
    };
    node* createList(int arr[], int n) {
    if (n == 0) return nullptr;

    node* head = new node(arr[0]);
    node* tail = head;

    for (int i = 1; i < n; ++i) {
        tail->next = new node(arr[i]);
        tail = tail->next;
    }

    return head;
}
void printList(node* head) {
    node* current = head;
    while (current != nullptr) {
        cout << current->data << " ";
        current = current->next;
    }
    cout <<endl;
}

node* merge(node* head,node* tail){
    node* temp1 = head;
    node* temp2 = tail;
    node* dummy = new node(-1);
    node* ans = dummy;
    while(temp1!=NULL&&temp2!=NULL){
        if(temp1->data<=temp2->data){
            dummy->next = temp1;
            temp1=temp1->next;
            dummy = dummy->next;
        }else{
            dummy->next = temp2;
            temp2=temp2->next;
            dummy = dummy->next;
        }    
    }
    while(temp1!=NULL){
        dummy->next = temp1;
        temp1=temp1->next;
        dummy = dummy->next;
    }
    while(temp2!=NULL){
        dummy->next = temp2;
        temp2=temp2->next;
        dummy = dummy->next;
    }
    dummy = ans;
    ans = ans->next;
    dummy->next = NULL;
    delete dummy;
    return ans;   
}
node* mergeSort(node *head) {
    // Write your code here.
    if(head==NULL||head->next==NULL){
        return head;
    }
    node* fast = head->next;
    node* slow = head;
    while(fast->next!=NULL){
        fast = fast->next;
        if(fast->next!=NULL){
            fast = fast->next;
        };
        slow = slow->next;
    }
    
    node* hold = slow->next;
    slow->next = NULL;
    node* ans1 = mergeSort(head);
    node* ans2 = mergeSort(hold);
    node* answer = merge(ans1,ans2);
    return answer;
}
int main(){
    int elements[] = {71, 59, 50, 21, 90, 50, 44, 84, 81, 18};
    int n = sizeof(elements) / sizeof(elements[0]);
    node* head = createList(elements, n);
    printList(head);
    node* ans = mergeSort(head);
    printList(ans);
    return 0;
}