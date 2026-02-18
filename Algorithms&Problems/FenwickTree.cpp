#include<iostream>
#include<bits/stdc++.h>
using namespace std;
class Ftree{
    public:
        vector<int> fen;
        Ftree(int n){
            fen.resize(n+1);
            fen[0] = 0;
        }
        void buildup(int arr[],int n){
            for(int i = 1;i<=n;i++){
                int low = i-(i&-i);
                int ans = 0;
                for(int j = low;j<=i-1;j++){
                    ans += arr[j];
                }
                fen[i] = ans;
            }

        }
        int query2(int id){
            int ans = 0;
            while(id>0){
                ans += fen[id];
                id -= (id&-id);
            }
            return ans;

        }
        int query(int left,int right){
            int high = query2(right+1);
            int low = query2(left);
            int ans = high-low;
            return ans;

        }
        void update(int idd,int value){
            int id = idd+1;
            while(id<=fen.size()){
                fen[id] += value;
                id += (id&-id);
            }
        }
};
int main(){
    int arr[13] = {4,3,67,5,21,34,0,89,10,6,11,76,9};
    Ftree obj1(13);
    obj1.buildup(arr,13);
    obj1.update(6,3);
    cout<<obj1.query(6,11);

    
    return 0;
}