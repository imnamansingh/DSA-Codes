#include<iostream>
#include<bits/stdc++.h>
using namespace std;
    string chooseandswap(string str) {
        // Code Here
        vector<int> instr(26,0);
        for(int i = 0;i<str.length();i++){
            if(!instr[str[i]-97]) instr[str[i]-97]=1;
        }
        char t1 = '\n';
        char t2 = '\n';
        int count = 0;
        int veccount = 0;
        vector<int> tomark(26,0);
        while(count<str.length()){
            if(tomark[str[count]]){
                count++;
                continue;
            } 
            else{
                cout<<"here";
                tomark[str[count]]=1;
                while(veccount<26&&!instr[veccount]) veccount++;
                if(veccount<str[count]-97){
                    t1 = str[count];
                    t2 = (char)97+veccount;
                    break;
                }
                else{
                    count++;
                    veccount++;
                }
                
            }
        }
        if(t1=='\n'&&t2=='\n') return str;
        else{
            for(int i = 0;i<str.length();i++){
                if(str[i]==t1){
                    str[i]=t2;
                }
                else if(str[i]==t2){
                    str[i]=t1;
                }
            }
        }
        return str;
        
    }

int main(){
    cout<<chooseandswap("bca");

    
    return 0;
}