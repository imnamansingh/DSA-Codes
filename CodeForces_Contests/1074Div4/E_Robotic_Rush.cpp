#include <bits/stdc++.h>
using namespace std; 

#define int long long
#define pb push_back

int searchIndex(vector<int> &spike, int elem){
    
    int start = 0;
    int end = spike.size()-1;
    int ans = -1;
    while(end>start){
        int mid = start + ((end-start)/2);
        if(spike[mid+1]<elem){
            start = mid+1;
        }else if(spike[mid]>elem){
            end = mid;
        }else{
            ans = mid;
            break;
        }
    }
    if(ans==-1&&(start == spike.size()-1)){
        ans = start;
    }
    return ans;
}

vector<int> solve(vector<int> &robo, vector<int> &spike,string &ins) {
    if(robo.size()==0){
        // cout<<"here";
        vector<int> v(ins.length(),0);
        return v;
        
    }
    if(spike.size()==0){
        // cout<<"here";
        vector<int> v(ins.length(),robo.size());
        return v;
    }
    
    unordered_map<int, int> m;
    m[0] =  0;
    int dis = 0;
    int count = 1;
    for(int i = 0;i<ins.length();i++,count++){
        if(ins[i]=='L'){
            dis--;
        }else{
            dis++;
        }
        if(m.find(dis)==m.end()){
            m[dis] = count;
        }
    }
    // cout<<"here";
    // for(const auto item:m){
    //     cout<<item.first<<" "<<item.second<<endl;
    // }
    unordered_map<int,int> dieC;
    for(int i = 0;i<robo.size();i++){
        int elem = robo[i];
        if(spike.size()==1){
            if(m.find(spike[0]-elem)!=m.end()){
                    dieC[m[spike[0]-elem]]++;
            }
        }else{
            int index = searchIndex(spike, elem);
            // cout<<index<<endl;
            if(index == -1){
                int dieT = spike[0]-elem;
                if(m.find(dieT)!=m.end()){
                    dieC[m[dieT]]++;
                }    
            }else if(index == spike.size()-1){
                int dieT = spike[index]-elem;
                if(m.find(dieT)!=m.end()){
                    dieC[m[dieT]]++;
                }
            }else{
                int leftD = spike[index]-elem;
                int rightD = spike[index+1]-elem;
                // cout<<leftD<<" "<<rightD<<endl;
                if((m.find(leftD)!=m.end())&&(m.find(rightD)==m.end())){
                    // cout<<"here";
                    dieC[m[leftD]]++;
                }else if((m.find(leftD)==m.end())&&(m.find(rightD)!=m.end())){
                    dieC[m[rightD]]++;
                }else if((m.find(leftD)!=m.end())&&(m.find(rightD)!=m.end())){
                    int minn = min(m[leftD],m[rightD]);
                    dieC[minn]++;
                }    
            }
        }
            
    }
    // for(auto const item: dieC){
    //     cout<<item.first<<" "<<item.second<<endl;
    // }
    vector<int> ans(ins.length());
    int total = robo.size();
    for(int i = 0;i<ins.length();i++){
        if(dieC.find(i+1)!=dieC.end()){
            total-=dieC[i+1];
        }
        ans[i] = total;
    }
    return ans;
}

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t; cin >> t;
    while(t--) {
        int n,m,k;
        cin>>n>>m>>k;
        vector<int> robo(n),spike(m);
        string ins;
        for(int i = 0;i<n;i++){
            cin>>robo[i];
        }
        for(int i = 0;i<m;i++){
            cin>>spike[i];
        }
        sort(robo.begin(),robo.end());
        sort(spike.begin(),spike.end());

        cin>>ins;
        vector<int> ans = solve(robo,spike,ins);
        for(int i = 0;i<ans.size();i++){
            cout<<ans[i]<<" ";
        }
    }
    return 0;
}