#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int celebrity(vector<vector<int> >& M, int n) 
    {
        // code here
        cout<<"helloiamnamansingh"<<endl; 
        stack<int> s;
        for(int i = 0;i<n;i++){
            s.push(i);
        }
        int a;
        int b;
        cout<<"helloiamnamansingh"<<endl; 
        while(s.size()>1){
        a = s.top();
        s.pop();
        b = s.top();
        s.pop();
        cout<<a<<" "<<b;
        if(M[a][b]==0){
            s.push(a);
        }else{
            s.push(b);
        }
        }
        cout<<"helloiamnamansingh"<<endl; 
        int celeb = s.top();
        bool tru = true;
        for(int i = 0;i<n;i++){
            if(M[celeb][i]==1){
                tru = false;
                break;
            }
        }
        cout<<"helloiamnamansingh"<<endl; 
        if(!tru){
            return -1;
        }
        for(int i = 0;i<n;i++){
            if(M[i][celeb]==0&&i!=celeb){
                tru = false;
                break;
            }
        }
        if(!tru){
            return -1;
        }
        return celeb;
    }

int main(){
    vector<vector<int>> v = {{0,1,0},{0,0,0},{0,1,0}};
    cout<<celebrity(v,3);
    
    return 0;
}