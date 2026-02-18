#include<iostream>
#include<bits/stdc++.h>
using namespace std;
bool findRedundantBrackets(string &s)
{
    // Write your code here.
    stack<char> ch;
    for(int i = 0;i<s.length();i++){
      if (s[i] != ')') {
        ch.push(s[i]);

      }else{
        
        
          while(ch.top()!='('&&ch.top()!='-'&&ch.top()!='+'&&ch.top()!='*'&&ch.top()!='/'){
            ch.pop();
            
          }
          
          if(ch.top()=='('){
            return true;
          }else{
            while(ch.top()!='('){
              ch.pop();
            }
          }

      }
    }
    return false;

}


int main(){
    string s = "(a*b+(c/d))";
    cout<<findRedundantBrackets(s);
    
    return 0;
}