#include<iostream>
#include<bits/stdc++.h>
using namespace std;
class String{
    public:
    char* m_Data;
        String(const char* strr){
            cout<<"created"<<endl;
            m_Size = strlen(strr);
            m_Data = new char[m_Size];
            memcpy(m_Data,strr,m_Size);
        }
        String(String& other){
            cout<<"copied"<<endl;
            m_Size = other.m_Size;
            // m_Data = new char[m_Size];
            // memcpy(m_Data,other.m_Data,m_Size);
            m_Data = other.m_Data;
            other.m_Size = 0;
            other.m_Data = NULL;
            
        }
        String(String&& strr){
            cout<<"moved"<<endl;
            m_Size = strr.m_Size;
            m_Data = strr.m_Data;
            strr.m_Size = 0;
            strr.m_Data = NULL;
        }
        ~String(){
            cout<<"destroyed"<<endl;
            delete []m_Data;
        }

    private:
        
        int m_Size;

};
class Entity{
    public:
    String e_Name;
        Entity(String& other):e_Name(other){

        }
        Entity(String&& other):e_Name((String&&)other){
            
        }
    private:
        

};

int main(){
    String s("naman");
    Entity entity(s);
    cout<<entity.e_Name.m_Data;
    
    
    
    
    return 0;
}