#include<iostream>
#include<bits/stdc++.h>
using namespace std;
     int search(vector<int>& arr, int target) {
        // complete the function here
        int start = 0,end = arr.size(),mid;
        while(start<=end){
            cout<<start<<" "<<end<<endl;
            mid = start+(end-start)/2;
            cout<<mid<<endl;
            if(arr[mid]<=arr[end]&&arr[mid]>=arr[start]){
                if(arr[mid]==target){
                    return mid;
                }else{
                    while(start<=end){
                        mid = start+(end-start)/2;
                        if(arr[mid]==target){
                            return mid;
                        }else if(arr[mid]>target){
                            end = mid-1;
                        }else{
                            start = mid+1;
                        }
                    }
                    return -1;
                }
                
            }else{
                if(arr[mid]==target){
                   return mid;
                }else{
                    if(arr[end]>=arr[mid]){
                        if(arr[mid]<target){
                            if(target>arr[end]){
                                end = mid-1;
                            }else{
                                start = mid+1;
                            }
                        }else{
                            end = mid-1;
                        }
                        
                    }else{
                        if(arr[mid]>target){
                            if(target<arr[start]){
                                start = mid+1;
                            }else{
                                end = mid-1;
                            }
                        }else{
                            start = mid+1;
                        }
                        
                    }
                } 
            }
            
        }
        return -1;
    }

int main(){
    vector<int> v = {5,6,7,8,9,10,1,2,3};
    cout<<search(v,10);
    
    return 0;
}