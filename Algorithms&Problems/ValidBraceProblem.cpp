#include<iostream>
#include<bits/stdc++.h>
using namespace std;
    int findMaxLen(string s) {
        // code here
        int ans = 0;
        int count = 0;
        int openin = 0;
        int close = 0;
        for(int i = 0;i<s.length();i++){
            if(s[i]==')'){
                if(openin == 0){
                   ans = max(ans,count);
                   count = 0;
                   close=0;
                }
                else{
                    openin--;
                    count+=2;
                    
                }
            }
            else{
                openin++; 
            }
        }
        if(openin==0){
            ans = max(ans,count);
        }
        openin = 0;
        close = 0;
        count = 0;
        for(int i = s.length()-1;i>=0;i--){
            if(s[i]=='('){
                if(openin == 0){
                   ans = max(ans,count);
                   count = 0;
                   close=0;
                }
                else{
                    openin--;
                    count+=2;
                    
                }
            }
            else{
                openin++; 
            }
        }
        if(openin==0){
            ans = max(ans,count);
        }
        
        
        return ans; 
    }

int main(){
    cout<<findMaxLen(")(()((((()))))))()()(()(()(())()()()))())(");
    
    return 0;
}