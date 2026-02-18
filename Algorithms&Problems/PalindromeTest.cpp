#include<iostream>
#include<bits/stdc++.h>
using namespace std;
bool find(int x){
        int temp = x;
        int tom = 1;
        int count=0;
        while(temp){
            tom*=10;
            temp/=10;
            count++;
        }
        tom/=10;
        count/=2;
        temp = x;
        
        while(count){
            cout<<tom<<" "<<count<<" "<<temp<<endl;
            int tempp = (temp/tom)%10;
            if(tempp!=temp%10){
                // cout<<"here";
                return false;
            }
            tom/=10;
            temp/=10;
            count--;
        }
        return true;
    }
    bool PalinArray(vector<int> &arr) {
        // code here
        for(int i = 0;i<arr.size();i++){
            if(!find(arr[i])) return false;
        }
        return true;
    }

int main(){
    vector<int> v = {5005};
    cout<<PalinArray(v);
    
    return 0;
}