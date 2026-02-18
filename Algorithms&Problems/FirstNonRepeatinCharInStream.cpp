#include<iostream>
#include<bits/stdc++.h>
using namespace std;
string FirstNonRepeating(string A){
		    // Code here
		    string s;
		    vector<int> v(26,0);
		    queue<char> d;
		    
		    for(int i=0;i<A.length();i++){
		        char ans = A[i];
		        int index = ans-97;
		        v[index]++;
		        d.push(ans);
		        while(!d.empty()&&v[(d.front()-97)]!=1){
		            d.pop();
		        }if(d.empty()){
		            s.push_back('#');
		        }else{
		            s.push_back(d.front());
		        }
		         
		        return s;
		        
		    }}

int main(){
    
    return 0;
}