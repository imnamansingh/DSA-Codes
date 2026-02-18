#include<iostream>
using namespace std;

// printArray
void printarray(int arr[],int size){
    for (int i = 0; i < size; i++)
    {
        cout<<arr[i]<<" ";
    }
    
}

// linearSearch
int search(int arr[],int size,int key){
    int index;
    for (int i = 0; i < size; i++)
    {
        if(key==arr[i]){
           index = i;
        }   
    }
    return index;    
}

// binarySearch
int binarySearch(int arr[],int n,int key){
    int index;
    int start = 0;
    int end = (n-1);
    int mid = start+((end-start)/2);
    while(start<=end){
        if(arr[mid]==key){
            index = mid;
            break;
        }
        if(key>arr[mid]){    
            start=mid+1;  
        }
        if(key<arr[mid]){    
            end=mid-1;    
        }
        mid = start+((end-start)/2);
    }
    return index;
}

// pivot index
int pivotIndex(int arr[],int size){
    int start = 0;
    int end = (size-1);
    while(start<end){
      int mid = start + ((end-start)/2);
      if(arr[mid]>=arr[0]){
        start = mid +1;
      }else{
        end = mid;
      }
    }
    return start;
}