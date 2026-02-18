#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main(){
    string S = "i.am.naman.singh";

    int end = S.length()-1;
    
    int ctr = 0;

    string ss = S;
    
    while(ctr<=end){
        int endr = end;
        int ctrr = ctr;
        
        cout<<endr<<" "<<ctrr<<endl;
        while(ss[ctr]!='.'){
            ctr++;
        }
        while(ss[end]!='.'){
            end--;
        }
        cout<<end<<" "<<ctr<<endl;
        string b = ss.substr(ctrr,(ctr-ctrr));
        string c = ss.substr(end+1,(endr-end));
        S.replace(ctrr,(ctr-ctrr),c);
        S.replace((((endr-end)-(ctr-ctrr))+end+1),(endr-end),b);
        cout<<b<<" "<<c<<" "<<endl<<S<<endl;
        
        ctr++;
        end--;
        
    }
    cout<<S;

    return 0;
}