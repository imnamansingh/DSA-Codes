#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

vector<vector<int>> pairSum(vector<int> &arr, int s){
   // Write your code here.
   vector<vector<int>> ans;
   int i=0,j=0;
    while(i<arr.size()){
        if((arr[i]+arr[j])!=s){
        
        j++;
       }
       if((arr[i]+arr[j])==s){
        vector<int> temp;
        temp.push_back(min(arr[i],arr[j]));
        temp.push_back(max(arr[i],arr[j]));
        ans.push_back(temp);
        j++;
       }
       
       if(j==arr.size()){
        i++;
        j = i;
       }
      
    }
   sort(ans.begin(),ans.end()) ;
   return ans;
   
}

int main(){
    vector<int> arr = {2, -3, 3, 3, -2};
    vector<vector<int>> result = pairSum(arr, 0);

    // Printing the result
    for (const auto &pair : result) {
        cout << "(" << pair[0] << ", " << pair[1] << ") ";
    }

    return 0;
}