#include<iostream>
#include<cmath>
using namespace std;

int floorSqrt(int n)
{
    // Write your code here.
    int start = 1;
    int end = (n);
    int ans;

    while (start <= end) {

      int mid = start + ((end - start) / 2);
      long long int square = mid * mid;
      if(square==n){
          return mid;
      }if(square<n){
          ans = mid;
          start = mid+1;
      }
    
    else{
      end = mid - 1;
    }
    }
    return ans;
}


int main(){
    int n;
    cin>>n;
    long double check = 0.763429156;
    cout<<check;
    long double factor = 1;
    long double raw = floorSqrt(n);
    for (int i = 1; i < 8; i++){
        factor*=0.1;
        while((raw*raw)<n){
            raw+=factor;
        }
        raw-=factor;
    }

    cout<<endl<<raw;
    

    
    return 0;
}