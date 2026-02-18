#include<iostream>
#include<bits/stdc++.h>
using namespace std;
void merge(int arr[],int n,int start,int end,int mid){
    int firstHalf = mid - start + 1;
    int secondHalf = end-mid;
    int* firstArr = new int[firstHalf];
    int* secondArr = new int[secondHalf];
    int counter1 = 0;
    int counter2 = 0;
    for(int i = start;i<=end;i++){
        if(i<=mid){
            firstArr[counter1++] = arr[i];
        }else{
            secondArr[counter2++] = arr[i];
        }
    }
    int count1 = 0;
    int count2 = 0;
    int count3 = start;
    while(count1<firstHalf&&count2<secondHalf){
        if(firstArr[count1]<secondArr[count2]){
            arr[count3++]=firstArr[count1++];
        }else{
            arr[count3++]=secondArr[count2++];
        }
    }
    while(count1<firstHalf){
        arr[count3++]=firstArr[count1++];
    }
    // while(count2<secondHalf){
    //     arr[count3++]=secondArr[count2++];
    // }
}
void mergeSort(int arr[],int n,int start,int end){
    if(start==end) return;
    int mid = start+(end-start)/2;
    mergeSort(arr,n,start,mid);
    mergeSort(arr,n,mid+1,end);
    merge(arr,n,start,end,mid);
}

int main(){
    int arr[]={7,0,1,9,10,17,3,6,2,1,5,6,7,1,2,123,4,56,34,21,23,1,1,0,10,10,9,738,2983,12,23,4,5,2,3,3,4,3,54,32,543,5,23,5,3234,5,6,2,34,2,34,3,4,653,6,4,7,4,62,5,41,3,7,45,7,568654,56,3,54,235,67,54,354,32,5,432,63,2,5};
    int n = sizeof(arr)/sizeof(arr[0]);
    cout<<n<<endl;
    mergeSort(arr,n,0,n-1);
    for(int i = 0;i<n;i++){
        cout<<arr[i]<<" ";
    }

    return 0;
}