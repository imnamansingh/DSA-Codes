#include<iostream>
#include<bits/stdc++.h>
using namespace std;
#define Mod 1000000007
int help(int a){
    if(a==1){
        return 1;
    }
    return (a*help(a-1))%Mod;
}

int main(){
    cout<<help(212);
    
    return 0;
}