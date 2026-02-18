#include<iostream>
#include<bits/stdc++.h>
#include<numeric>
using namespace std;

int number(vector<int> &arr,int mid){

    int counter = 1;
    int currentcow = arr[0];

    for(int i=1;i<arr.size();i++){
        if((arr[i]-currentcow)>=mid){
            counter++;
            currentcow = arr[i];

        }
       


    }
    return counter;

}

int find(vector<int> &stalls,int k){
    sort(stalls.begin(),stalls.end());
    int index;
    int start = 0;
    int end = accumulate(stalls.begin(),stalls.end(),0);
    while(start<=end){
        int mid = start+((end-start)/2);
        int no = number(stalls,mid);
        if(no<k){
            end = mid-1;
            
        }
        else{
            index = mid;
            start = mid+1;

        }
       
    }
    return index;
}

int main(){
    vector<int> arr = {1,23,2,6,12,19,13,17,4};
    cout<<find(arr,5);
    // for(auto it : arr){
    //     cout<<it<<" ";
    // }



    return 0;
}