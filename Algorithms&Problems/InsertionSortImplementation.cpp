#include<iostream>
#include<bits/stdc++.h>
using namespace std;
void sort(int arr[],int n,int i = 1){
      if(i==n){
        return;
      }
      int temp = arr[i];
      int j;
      for(j=i-1;j>=0;j--){
        if(arr[j]>temp){
            arr[j+1]=arr[j];
        }else{
            break;
        }
        
      }
      arr[j+1]=temp;
      i++;
      sort(arr,n,i);
      return;
}

int main(){
    int arr[6]={4,1,27,9,13,6};
    sort(arr,6);
    for(auto it:arr){
        cout<<it<<" ";
    }
    return 0;
}