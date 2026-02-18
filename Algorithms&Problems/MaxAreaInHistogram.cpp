#include<iostream>
#include<bits/stdc++.h>
using namespace std;
    vector<int> priv(vector < int > & h,int size){
    cout<<"hi"<<endl;
       
       vector<int> ans(size);
       stack<int> s;
       s.push(-1);
       for(int i = 0;i<size;i++){
           while(s.top()!=(-1)&&h[s.top()]>=h[i]){
               s.pop();
           }
           ans[i]=s.top();
           s.push(i);
       }
       return ans;
    }
    vector<int> next(vector < int > & h,int size){
       vector<int> ans(size);
       stack<int> s;
       s.push(-1);
       for(int i = size-1;i>=0;i--){
        cout<<s.top()<<""<<i<<endl;
           while(s.top()!=(-1)&&h[s.top()]>=h[i]){
               s.pop();
           }
           ans[i]=s.top();
           
           s.push(i);
       }
       return ans;
    }
    
  
    int largestRectangle(vector < int > & h) {
   // Write your code here.
        vector<int> nextt = next(h,h.size());
        vector<int> privv = priv(h,h.size());
        int maxx = 0;
        for(int i = 0;i<h.size();i++){
            if(nextt[i]==(-1)){
                nextt[i]=h.size();
            }
            maxx = max(maxx,(h[i]*(nextt[i]-privv[i]-1)));
        }
        return maxx;
    }
    int maxArea(vector<vector<int>> vv,int n, int m ) {
        // Your code here
        vector<int> v(m,0);
        int maxx = 0;
        for(int i = 0;i<n;i++){
            for(int j = 0;j<m;j++){
                if(vv[i][j]==1){
                    v[j]++;
                }else{
                    v[j]=0;
                }
            }
            for(int i = 0;i<m;i++){
                cout<<v[i]<<" ";
            }
            cout<<endl<<maxx<<" ";

            maxx = max(maxx,largestRectangle(v));
            cout<<maxx<<endl;
            
            
        }
        return maxx;
    }

int main(){
    vector<vector<int>> vv = {{0,1,1,0},{1,1,1,1},{1,1,1,1},{1,1,0,0}};
    cout<<maxArea(vv,4,4);

    
    return 0;
}