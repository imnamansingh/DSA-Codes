#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int rearrange(int arr[],int n,int start,int end){
    int temp = arr[start];
    int count = 0;
    for(int i = start+1;i<=end;i++){
        if(arr[i]<temp) count++;
    }
    swap(arr[start],arr[start+count]);
    int left = start;
    int right = end;
    while(left<right){
        while(left<right&&arr[left]<temp) left++;
        while(right>left&&arr[right]>=temp) right--;
        if(left<right){
            swap(arr[left],arr[right]);
        }
    }
    return start+count;
}
void mergeSort(int arr[],int n,int start,int end){
    // if(start>=end) return;
    int pivotIndex = rearrange(arr,n,start,end);
    if(start<pivotIndex-1){
        mergeSort(arr,n,start,pivotIndex-1);
    }
    if(end>pivotIndex+1){
        mergeSort(arr,n,pivotIndex+1,end);
    }    
}
int main(){
    int arr[] = {44323,2,132,4,32,13,5,54,6,24,3,2,5,7,5,6,58,5,6,776,89,75,7,43,5,24,31,32,543,56,4,7,856,6};
    int n = sizeof(arr)/sizeof(arr[0]);
    mergeSort(arr,n,0,n-1);
    cout<<n<<endl;
    for(int i = 0;i<n;i++){
        cout<<arr[i]<<" ";
    }   
    return 0;
}