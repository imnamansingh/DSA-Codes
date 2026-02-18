#include<iostream>
#include<bits/stdc++.h>
using namespace std;
void merge(int arr[],int s,int e,int mid){
    
    int l1 = mid-s+1;
    int l2 = e - mid;
    int *arr1 = new int[l1];
    int *arr2 = new int[l2];
    int k = s;
    for(int i = 0;i<l1;i++){
        arr1[i]=arr[k++];
    }
    k = mid+1;
    for(int i = 0;i<l2;i++){
        arr2[i]=arr[k++];
    }
    int first = 0;
    int second = 0;
    k = s;
    while(first<l1&&second<l2){
        if(arr1[first]<arr2[second]){
            arr[k++]=arr1[first++];
        }else{
            arr[k++]=arr2[second++];
        }    
    }
    while(first<l1){    
        arr[k++]=arr1[first++];
    }    
    while(second<l2){
        arr[k++]=arr2[second++];
    }    
    delete []arr1;
    delete []arr2;
    return;
}
void mergesort(int arr[],int s,int e){
    if(s>=e){
        return;
    }
    int mid = s+((e-s)/2);
    mergesort(arr,s,mid);
    mergesort(arr,mid+1,e);
    merge(arr,s,e,mid);
    return;
}
int main(){
    int arr[10]={9,5,8,7,2,5,11,34,10,1};
   mergesort(arr,0,9);
    for(auto it:arr){
        cout<<it<<" ";
    }    
    return 0;
}