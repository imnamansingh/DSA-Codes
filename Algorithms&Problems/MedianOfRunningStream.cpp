#include<iostream>
#include<bits/stdc++.h>
using namespace std;
class Solution{
    public:
        int size = 0;
        vector<int> maxx;
        vector<int> minn;
        void insertHeap(int x)
        {
            if(size&1){
                if(x>=maxx[0]){
                    minn.push_back(x);
                }else{
                    minn.push_back(maxx[0]);
                    maxx[0]=x;
                    bool tr = true;
                    int ii = 0;
                    while(tr){
                        int maxind = ii;
                        int left = (2*ii)+1;
                        int right = (2*ii)+2;
                        if(left<((size+1)/2)&&maxx[left]>maxx[maxind]){
                            maxind = left;
                        }
                        if(right<((size+1)/2)&&maxx[right]>maxx[maxind]){
                            maxind = right;
                        }
                        if(maxind!=ii){
                            swap(maxx[ii],maxx[maxind]);
                            ii = maxind;
                        }else{
                            tr = false;
                        }
                        
                        
                    }
                    
                }
            }else{
                if(size==0){
                    maxx.push_back(x);
                    size++;
                    return;
                }
                if(x<=minn[0]){
                    maxx.push_back(x);
                }else{
                    maxx.push_back(minn[0]);
                    minn[0]=x;
                    bool tr = true;
                    int ii = 0;
                    while(tr){
                        int maxind = ii;
                        int left = (2*ii)+1;
                        int right = (2*ii)+2;
                        if(left<((size)/2)&&minn[left]<minn[maxind]){
                            maxind = left;
                        }
                        if(right<((size)/2)&&minn[right]<minn[maxind]){
                            maxind = right;
                        }
                        if(maxind!=ii){
                            swap(minn[ii],minn[maxind]);
                            ii = maxind;
                        }else{
                            tr = false;
                        }
                    }
                    
                    
                }
            }
            size++;
            balanceHeaps();
            
        }
        void balanceHeaps()
        {
            if(size<3) return;
            if(size&1){
                int maxxs = (size-1)/2;
                while(maxxs>0){
                    int temp = (maxxs-1)/2;
                    if(maxx[maxxs]>maxx[temp]){
                        swap(maxx[temp],maxx[maxxs]);
                        maxxs = temp;
                    }else{
                        break;
                    }
                }
                
            }else{
                int minns = (size-2)/2;
                while(minns>0){
                    int temp = (minns-1)/2;
                    if(minn[minns]<minn[temp]){
                        swap(minn[temp],minn[minns]);
                        minns = temp;
                    }else{
                        break;
                    }
                }
            }
        }
        double getMedian()
        {
            if(size&1){
                return maxx[0];
            }else{
                return ((maxx[0]+minn[0])/2);
            }
            
        }

};

int main(){
    Solution ob;
    ob.insertHeap(9384);
    cout<<ob.getMedian()<<endl;
    ob.insertHeap(887);
    cout<<ob.getMedian()<<endl;
    ob.insertHeap(2778);
    cout<<ob.getMedian()<<endl;
    ob.insertHeap(6916);
    cout<<ob.getMedian()<<endl;
    ob.insertHeap(7794);
    cout<<ob.getMedian()<<endl;
    ob.insertHeap(8336);
    cout<<ob.getMedian()<<endl;
    ob.insertHeap(5387);
    cout<<ob.getMedian()<<endl;
    ob.insertHeap(493);
    cout<<ob.getMedian()<<endl;
    
    return 0;
}