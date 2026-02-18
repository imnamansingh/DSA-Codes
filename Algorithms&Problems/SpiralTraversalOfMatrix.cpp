#include<iostream>
#include<bits/stdc++.h>
using namespace std;

vector<int> spiral(int input[3][5],int nRows,int nCols){
        vector<int> ans;
        int top=0;
        int bottom=nRows-1;
        int left=0;
        int right=nCols-1;
    
        for(int i = 0;i<(nRows*nCols);){
            for(int j = left;j<=right;j++,i++){
                ans.push_back(input[top][j]);
                
            }
            top++;
            for(int j = top;j<=bottom;j++,i++){
                ans.push_back(input[j][right]);
                
            }
            right--;
            for(int j = right;j>=left;j--,i++){
                ans.push_back(input[bottom][j]);
                
            }
            bottom--;
            for(int j = bottom;j>=top;j--,i++){
                ans.push_back(input[j][left]);
                
            }
            left++;
            cout<<i;
        }
        return ans;
}

int main(){
    int arr[3][5] = {6, 6 ,2 ,28, 2 ,12, 26 ,3, 28, 7, 22, 25, 3 ,4, 23};
    vector<int> v = spiral(arr,3,5);
    for(auto it:v){
        cout<<it<<" ";
    }
    
    return 0;
}