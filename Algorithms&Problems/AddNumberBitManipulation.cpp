#include<iostream>
#include<bits/stdc++.h>
using namespace std;


class Solution {
public:
    int countBit(char a, char b, char c){
        int ans = 0;
        if(a == '1') ans++;
        if(b == '1') ans++;
        if(c == '1') ans++;
        return ans;
    }
    int getSum(int a, int b) {
        char carry = '0';
        string as, bs, ans;
        while(a >0){
            if(a%2==1){
                as.push_back('1');
            }else{
                as.push_back('0');
            }
            a/=2;
        }
        while(b >0){
            if(b%2==1){
                bs.push_back('1');
            }else{
                bs.push_back('0');
            }
            b/=2;
        }
        int count = 0;
        while(count<as.length()&&count<bs.length()){
            int countB = countBit(as[count],bs[count],carry);
            switch (countB){
                case 0:
                    ans.push_back('0');
                    carry = '0';
                    break;

                case 1:
                    ans.push_back('1');
                    carry = '0';
                    break;

                case 2:
                    ans.push_back('0');
                    carry = '1';
                    break;

                case 3:
                    ans.push_back('1');
                    carry = '1';
                    break;
                
            }
            count++;
            
        }
        while(count<as.length()){
            int countB = countBit(as[count],'0',carry);
            switch (countB){
                case 0:
                    ans.push_back('0');
                    carry = '0';
                    break;

                case 1:
                    ans.push_back('1');
                    carry = '0';
                    break;

                case 2:
                    ans.push_back('0');
                    carry = '1';
                    break;

                case 3:
                    ans.push_back('1');
                    carry = '1';
                    break;
                
            }
            count++;
        }
        while(count<bs.length()){
            int countB = countBit('0',bs[count],carry);
            switch (countB){
                case 0:
                    ans.push_back('0');
                    carry = '0';
                    break;

                case 1:
                    ans.push_back('1');
                    carry = '0';
                    break;

                case 2:
                    ans.push_back('0');
                    carry = '1';
                    break;

                case 3:
                    ans.push_back('1');
                    carry = '1';
                    break;
                
            }
            count++;  
        }
        if(carry == '1') ans.push_back('1');
        count = 0;
        long int mult = 1;
        int anss = 0;
        while(count<ans.length()){
            if(ans[count++] == '1'){
                anss += mult;
            }
            mult*=2;
        }
        return anss;

        
    }
};


int main(){
    Solution solve;
    cout<<solve.getSum(10,11)<<endl;
    
return 0;
}