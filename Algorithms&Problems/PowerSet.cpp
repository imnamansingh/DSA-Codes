#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main(){
    vector<vector<int>> ans;
    int arr[4]={1,2,3,4};
    vector<int> v;
    ans.push_back(v);
    for(int i = 1;i<=4;i++){
        for(int j = 0;j<4-i+1;j++){
            vector<int> vv;
            vv.push_back(arr[j]);
            for(int k = j+1;k<j+i;k++){
                vv.push_back(arr[k]);
            }
            ans.push_back(vv);

        }
        for(int f = 0;f<4-i;f++){
            vector<int> vv;
            bool istrue = false;
            vv.push_back(arr[f]);
            for(int m = i-1;m>0;m--){
                for(int l= f;l<f+m;l++){
                  vv.push_back(arr[l]);  
                }
                for(int y = 1;y<=4-i;y++){
                    for(int n = f+m+y;n<((f+m+y)+(i-m));n++){
                        vv.push_back(arr[n]);

                        istrue = true;


                    }
            }
            }
            if(istrue){
                ans.push_back(vv);
            }
    }
    for(auto it:ans){
        for(auto itt:it){
            cout<<itt<<" ";
        }
        cout<<endl;
    }}
    
    return 0;
}