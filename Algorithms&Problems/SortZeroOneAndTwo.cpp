#include<iostream>
#include<bits/stdc++.h>
using namespace std;

void sort012(vector<int>& arr){
    int start = 0;
        int mid = 0;
        int end = arr.size()-1;
        while(mid<end){
            while(mid<arr.size() && arr[mid]==1){
                mid++;
            }

            cout<<"      "<<mid<<"      ";
            
            if(mid<arr.size() && arr[mid]==2 && mid<end){
                swap(arr[mid],arr[end--]);
            }
            
            if(arr.size()>mid && arr[mid]==0){
                swap(arr[mid++],arr[start++]);
            
            }

            for(int i = 0;i<arr.size();i++){
        cout<<arr[i]<<" ";
    }
    cout<<"        "<<mid<<"      "<<endl;
        
            
        }
}
int main(){
    vector<int> arr= {1 ,0, 1, 2, 2, 2, 2, 1, 2, 2, 0, 2, 0, 2, 1, 1, 2, 0,0, 1,0, 2, 0, 0, 0, 0, 2, 1, 0, 1};
    sort012(arr);
    // for(int i = 0;i<arr.size();i++){
    //     cout<<arr[i]<<" ";
    // }

}