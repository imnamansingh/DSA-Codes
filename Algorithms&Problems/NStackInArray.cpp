#include<iostream>
#include<bits/stdc++.h>
using namespace std;
class NStack
{
public:
    // Initialize your data structure.
    int * arr;
    vector<int>* v;
    int ns;
    int s;
    NStack(int N, int S)
    {
        // Write your code here.
        arr = new int[S];
        v = new vector<int>(N,0);
        ns = N;
        s=S;
    }

    // Pushes 'X' into the Mth stack. Returns true if it gets pushed into the stack, and false otherwise.
    bool push(int x, int m)
    {
        // Write your code here.
        int sum = 0;
        for(int i = 0;i<ns;i++){
            sum=sum+(*v)[i];
        }
        if(sum>=s){
            return false;
        }else{
            
            int sum = 0;
            int summ = 0;
            for(int i = 0;i<=ns;i++){
                if(i==m){
                    sum = summ;
                }
                if(i<ns){
                summ=summ+(*v)[i];
                }
            }
            if(summ==0){
                arr[0]=x;
                (*v)[m-1]=(*v)[m-1]+1;
                return true;

            }else{
            int priv = x;
            int temp;
            while (sum != summ) {
                    temp = arr[sum];
                    arr[sum] = priv;
                    priv = temp;
                    sum++;
            }
            arr[sum]=priv;
            (*v)[m - 1] = (*v)[m - 1] + 1;
            return true;
            }
        }
    }

    // Pops top element from Mth Stack. Returns -1 if the stack is empty, otherwise returns the popped element.
    int pop(int m)
    {
        // Write your code here.
        if( (*v)[m-1]<=0){
            return -1;
        }else{
            int sum = 0;
            int summ = 0;
            for(int i = 0;i<=ns;i++){
                if(i==m){
                    sum = summ;
                }if(i<ns){
                summ=summ+(*v)[i];
                }
            }
            int ans = arr[sum-1];
            while(sum!=summ){
                arr[sum-1]=arr[sum];
                sum++;
            }

            (*v)[m-1]=(*v)[m-1]-1;
            return ans;
        }
    }
    void print(){
        for(int i = 0;i<s;i++){
            cout<<arr[i]<<" ";
        }
        cout<<endl;
        for(int i = 0;i<ns;i++){
            cout<<(*v)[i]<<" ";
        }
        cout<<endl;
    }
};
int main(){
    NStack hello(3,6);
    cout<<hello.push(10,1)<<endl;
    cout<<hello.push(10,1)<<endl;
    cout<<hello.push(10,2)<<endl;
    cout<<hello.push(10,2)<<endl;
    hello.print();
    cout<<hello.push(20,1)<<endl;
    hello.print();
    cout<<hello.push(30,2)<<endl;
    hello.print();
    cout<<hello.pop(1)<<endl;
    hello.print();
    cout<<hello.pop(2)<<endl;
    hello.print();

    return 0;
}