#include<iostream>
#include<bits/stdc++.h>
using namespace std;
class nq{
    public:
    int*arr;
    int*next;
    int*rear;
    int*front;
    int fs;
    int SS;
    nq(int S,int K){
        arr = new int[S];
        next = new int[S];
        rear = new int[K];
        front = new int[K];
        fs = 0;
        SS=S;
        for(int i = 0;i<S;i++){
            next[i]=(i+1);
        }
        next[S-1]=-1;
        for(int i = 0;i<K;i++){
            rear[i]=-1;
            front[i]=-1;
        }
    }
    bool push(int val,int k){
        if(fs==-1){
            return false;
        }else{
            int index = fs;
            fs = next[index];
            arr[index]=val;
            if(front[k-1]==-1){    
                front[k-1]=index;    
            }else{
                next[rear[k-1]]=index;
            }
            rear[k-1]=index;
            next[index]=-1;
            return true;
        }
    }
    int pop(int k){
        if(front[k-1]==-1){
            return -1;
        }else{
            int index = front[k-1];
            int ans = arr[index];
            front[k-1]= next[index];
            next[index]=fs;
            fs = index;
            return ans;


        }
    }
    void print(){
        for(auto it=arr;it<arr+SS;it++){
            cout<<*it<<" ";
        }
        cout<<endl;
    }


};

int main(){
    nq neww(8,3);
    cout<<neww.push(4,2)<<endl;
    cout<<neww.push(3,1)<<endl;
    cout<<neww.push(6,2)<<endl;
    cout<<neww.push(8,3)<<endl;
    cout<<neww.push(9,2)<<endl;
    cout<<neww.push(11,2)<<endl;
    cout<<neww.push(32,1)<<endl;
    cout<<neww.push(44,2)<<endl;
    neww.print();
    cout<<neww.push(43,3)<<endl;
    cout<<neww.pop(3)<<endl;
    cout<<neww.pop(1)<<endl;
    cout<<neww.pop(3)<<endl;
    cout<<neww.pop(3)<<endl;


    
    return 0;
}