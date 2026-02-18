#include<iostream>
#include<bits/stdc++.h>
using namespace std;
class Deque
{
public:
    // Initialize your data structure.
     int front;
    int rear;
    int*arr;
    int N;
    int count=0;
    Deque(int n)
    {
        // Write your code here.
        arr = new int[n];
        front = -1;
        rear = -1;
        N=n;
    }

    // Pushes 'X' in the front of the deque. Returns true if it gets pushed into the deque, and false otherwise.
    bool pushFront(int x)
    {
        // Write your code here.
        if(isFull()){
            return false;
        }else{
            if(isEmpty()){
                front = 0;
                rear = 0;
            }else if(front == 0){
                front = (N-1);
            }else{
                front--;
            }
            arr[front]=x;
            count++;

           
            return true;
        }
    }

    // Pushes 'X' in the back of the deque. Returns true if it gets pushed into the deque, and false otherwise.
    bool pushRear(int x)
    {
        // Write your code here.
        if(isFull()){
            return false;
        }else{
             if(isEmpty()){
                front = 0;
                rear = 0;
             }else if(rear==(N-1)){
                 rear=0;
             }else{
                 rear++;
             }
             arr[rear]=x;
             count++;
            
             return true;
        }
    }

    // Pops an element from the front of the deque. Returns -1 if the deque is empty, otherwise returns the popped element.
    int popFront()
    {
        // Write your code here.
        if(isEmpty()){
            return -1;
        }else{
            int ans;
            if(count==1){
                ans = arr[front];
                front = -1;
                rear = -1;
            }else if(front==N){
                ans = arr[0];
                front = 1;
            }else{
                ans = arr[front++];
            }
            count--;
            
            return ans;
            }
    }

    // Pops an element from the back of the deque. Returns -1 if the deque is empty, otherwise returns the popped element.
    int popRear()
    {
        // Write your code here.
        if(isEmpty()){
            return -1;
        }else{
            int ans;
            if(count==1){
                ans = arr[rear];
                front = -1;
                rear = -1;
            }else if(rear==-1){
                ans = arr[(N-1)];
                rear = (N-2);
            }else{
                ans = arr[rear--];
            }
            count--;
            
                return ans;
            }
    }

    // Returns the first element of the deque. If the deque is empty, it returns -1.
    int getFront()
    {
        // Write your code here.
         if(isEmpty()){
            return -1;
        }else{
            if(front==N){
                front=0;
            }
            return arr[front];

            
        }
    }

    // Returns the last element of the deque. If the deque is empty, it returns -1.
    int getRear()
    {
        // Write your code here.
        if(isEmpty()){
            return -1;
        }else{
            if(rear==-1){
                rear = (N-1);
            }
            return arr[rear];

            
        }
    }

    // Returns true if the deque is empty. Otherwise returns false.
    bool isEmpty()
    {
        // Write your code here.
        if(count==0){
            return true;
        }else{
            return false;
        }
    }

    // Returns true if the deque is full. Otherwise returns false.
    bool isFull()
    {
        // Write your code here.
        if(count==N){
            return true;
        }else{
            return false;
        }
    }
};
int main(){
    Deque de(3);
    cout<<de.isEmpty()<<endl;
    cout<<de.pushFront(31)<<endl;
    cout<<de.pushRear(20)<<endl;
    cout<<de.popRear()<<endl;
    cout<<de.getFront()<<endl;
    cout<<de.getRear()<<endl;
    cout<<de.pushRear(200)<<endl;
    cout<<de.pushRear(2000)<<endl;
    cout<<de.pushFront(311)<<endl;
    cout<<de.pushFront(313)<<endl;


    
    return 0;

}