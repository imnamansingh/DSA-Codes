#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int partition (int arr[], int low, int high)
    {
       // Your code here
       int count = 0;
       for(int i = low+1;i<=high;i++){
           if(arr[i]<arr[low]){
               count++;
           }
       }
       int pivotindex = low+count;
       cout<<pivotindex<<endl;
       swap(arr[low],arr[pivotindex]);
       int i = low;
       int j = high;
       while(i<pivotindex && j>pivotindex){
           while(arr[j]>=arr[pivotindex]&&j>pivotindex){
               j--;
           }
           while(arr[i]<arr[pivotindex]){
               i++;
           }
           swap(arr[i],arr[j]);
       }
       for(int i =low;i<=high;i++){
        cout<<arr[i]<<" ";
       }
       cout<<endl;
       return pivotindex;
    }
void quickSort(int arr[], int low, int high)
    
    {
        // code here
        if(low>=high)
            return;
        int pivot = partition(arr,low,high);
        quickSort(arr,low,pivot-1);
        quickSort(arr,pivot+1,high);
        return;
        
    }

int main(){
    int arr[5]={4, 1, 3 ,9 ,7};
    quickSort(arr,0,4);
    for(auto it:arr){
        cout<<it;
    }
    
    return 0;
}