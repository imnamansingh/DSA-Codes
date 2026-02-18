#include<iostream>
#include<bits/stdc++.h>
#include<cstring>
using namespace std;

void reversestr(string &s){
    
    for(int counter = 0;counter<s.length();counter++){ 
        int start = counter;

        while(counter<s.length()&&s[counter]!=' ' ){
            counter++;   
        }
        
        for(int end = counter-1;start<=end;start++,end--){
            swap(s[start],s[end]);
        }
        
        
    }
    return;

}

int main(){
    string s = "hello i am naman singh";
    reversestr(s);
    cout<<s;
    return 0;
}