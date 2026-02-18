#include<iostream>
#include<algorithm>
using namespace std;

void printarray(int arr[],int n){
for(int i = 0;i<n;i++){
        cout<<arr[i]<<" ";
    }
}

void sort012(int arr[],int n){
    int start = 0,mid = 0,end = (n-1);
    while(mid<=end){
        switch(arr[mid]){
            case 0:
            swap(arr[mid],arr[start]);
            mid++;
            start++; 
            break;

            case 1:
            mid++;
            break;

            case 2:
            swap(arr[mid],arr[end]);
            
            end--; 
            break;

        }
    }
    return;
}

int main(){

    int arr[9]={2,0,1,0,1,2,0,2,1};
    sort012( arr,9);
    printarray(arr,9);
    
    return 0;
}