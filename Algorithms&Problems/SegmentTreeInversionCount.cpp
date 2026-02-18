#include<iostream>
#include<bits/stdc++.h>
using namespace std;
class Stree{
    public:
    vector<int> seg;
    Stree(int n){
        seg.resize(4*n);
    }
    void build(int arr[],int index,int left,int right){
        if(left==right){
            seg[index] = arr[left];
            return;
        }
        int mid = left+((right-left)/2);
        build(arr,2*index+1,left,mid);
        build(arr,2*index+2,mid+1,right);
        seg[index]=min(seg[2*index+1],seg[2*index+2]);
    }
    int query(int low,int high,int index,int left,int right){
        if(left>=low&&right<=high) return seg[index];
        if(high<left||low>right) return INT_MAX;
        int mid = left+((right-left)/2);
        int leftval = query(low,high,2*index+1,left,mid);
        int rightval = query(low,high,2*index+2,mid+1,right);
        return min(leftval,rightval);
    }
    void update(int indexToUp,int value,int index,int left,int right){
        if(index==indexToUp){
            seg[index]=value;
            return;
        }
        int mid = left+((right-left)>>1);
        if(indexToUp<=mid){
            update(indexToUp,value,2*index+1,left,mid);
        }else{
            update(indexToUp,value,2*index+2,mid+1,right);
        }    
        seg[index] = min(seg[2*index+1],seg[2*index+2]);
    }
};
int main(){
    int n;
    cin>>n;
    int arr[n];
    for(int i = 0;i<n;i++) cin>>arr[i];
    Stree obj1(n);
    obj1.build(arr,0,0,n-1);
    int q;
    cin>>q;
    for(int i = 0;i<q;i++){
        int type;
        cin>>type;
        if(type){
            int l,r;
            cin>>l>>r;
            cout<<obj1.query(l,r,0,0,n-1);       
        }
        else{
            int ind,val;
            cin>>ind>>val;
            obj1.update(ind,val,0,0,n-1);
        }
    }
    return 0;
}