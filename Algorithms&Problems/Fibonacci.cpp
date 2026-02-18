#include<iostream>
using namespace std;

int main(){
    int a=0,b=1,n;
    int sum = 1;
    cin>>n;
    cout<<a<<" "<<b<<" ";

    for (int i = 3; i <=n; i++)
    {
        /* code */
        int nn = a+b;
        cout<<nn<<" ";
        sum += nn;
        a=b;
        b=nn;


    }
    cout<<endl<<sum;
    
    return 0;
}