#include<iostream>
#include<bits/stdc++.h>
using namespace std;
class Job{
    public:
    int dead;
    int profit;
    Job(int a,int b):dead(a),profit(b){

    }

};
class compare{
    public:
    bool operator()(Job a,Job b){
        if(a.dead!=b.dead){
            return a.dead<b.dead;
        }else{
            return a.profit>b.profit;
        }
    }
    
};


    //Function to find the maximum profit and the number of jobs done.
    vector<int> JobScheduling(Job arr[], int n) 
    { 
        // your code here
        sort(arr,arr+n,compare());
        for(int i = 0;i<5;i++){
            cout<<arr[i].dead<<" "<<arr[i].profit<<endl;
        }
        int temp = -1;
        int count = 0;
        int profit = 0;
        for(int i = 0;i<n;i++){
           if(temp!=arr[i].dead){
               count++;
               profit+=arr[i].profit;
               temp = arr[i].dead;
           }
        }
        vector<int> ans = {count,profit};
        return ans;
    } 


int main(){
    Job v[]={Job(2,100),Job(1,19),Job(2,27),Job(1,25),Job(1,15)};
    vector<int> vv = JobScheduling(v,5);
    cout<<vv[0]<<" "<<vv[1]<<endl;
    
    return 0;
}