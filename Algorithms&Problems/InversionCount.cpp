#include<iostream>
#include<bits/stdc++.h>
using namespace std;
void merge(long long arr[],int start,int mid,int end,long long int& count){
        vector<int> priv;
        vector<int> aft;
        for(int i = start;i<=mid;i++){
            priv.push_back(arr[i]);
        }
        for(int i = mid+1;i<=end;i++){
            aft.push_back(arr[i]);
        }
        int j = 0,k=0;
        int temp = start;
        while(j<priv.size()&&k<aft.size()){
            if(priv[j]<aft[k]){
                arr[temp++]=priv[j++];
                
            }else{
                arr[temp++]=aft[k++];
                count+=priv.size()-j;
            }
        }
        while(j<priv.size()){
            arr[temp++]=priv[j++];
            
        }
        while(k<aft.size()){
            arr[temp++]=aft[k++];
        }
    }
    void help(long long arr[],int start,int end,long long int& count){
        if(start==end){
            return;
        }
        int mid = start + (end-start)/2;
        help(arr,start,mid,count);
        help(arr,mid+1,end,count);
        merge(arr,start,mid,end,count);
    }
    long long int inversionCount(long long arr[], int n) {
        // Your Code Here
        long long int count = 0;
        help(arr,0,n-1,count);
        return count;
        
    }

int main(){
    long long arr[]={6,8,2,1,3,6,2,12,3,4,78,90,5,43,2,1,-1,95,3};
    inversionCount(arr,19);
    for(int i = 0;i<19;i++){
        cout<<arr[i]<<" ";
    }
    
    return 0;
}