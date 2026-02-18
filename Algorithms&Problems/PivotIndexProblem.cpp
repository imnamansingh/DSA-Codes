#include<iostream>
using namespace std;

int pivotIndex(int nums[],int n) {
    int index = -1;
    int start = 0;
    int end = (n-1);
    int mid = start+((end-start)/2);
    while(start<=end){
        int sum1 = 0;
        int sum2 = 0;
        for(int i=0;i<mid;i++){
            sum1 +=nums[i];
        }
        for(int i=(mid+1);i<n;i++){
            sum2 +=nums[i];
        }
        if(sum1==sum2){
            index = mid;
            break;
        }
        if((sum1<0&&sum2>0)||(sum1>0&&sum2<0)){
        if(abs(sum1)>abs(sum2)){    
            end=mid-1;
        }
        if(abs(sum1)<abs(sum2)) {
              start=mid+1;
        }
        else{
            if(nums[mid]<0) {
                if(sum1<0){
                  end=mid-1;  
                }else{
                  start=mid+1;  
                }


            }if(nums[mid]>0) {
                if(sum1>0){
                  end=mid-1;  
                }else{
                  start=mid+1;  
                }

            } else{
                if(nums[start]==0){
                    index = start;
                }
                if(nums[end]==0){
                    index = end;
                }else{
                    return 5;
                    }

            }
            
                  
        }    
        }else{
        if(abs(sum1)>abs(sum2)){    
            end=mid-1;
        }
        else{    
            
            start=mid+1;      
        }
        }
        mid = start+((end-start)/2);
    }
    return index;   
    }

int main(){

     
     int arr[6]={-1,-1,-1,0,1,1};
     cout<<pivotIndex(arr,6);
    
    return 0;
}