#include<iostream>
#include<bits/stdc++.h>
using namespace std;
class tNode{
    public:
        char ch;
        tNode* child[26];
        bool isterm;

        tNode(char ccc):ch(ccc){
            for(int i = 0;i<26;i++){
                child[i]=NULL;
            }
            isterm = false;
        }

};
class trie{
    public:
        tNode* temp;
        trie(){
            temp = new tNode('\n');
        }
        void insertin(tNode* root,string word){
            if(word.length()==0){
                root->isterm = true;
                return;
            }
            char chh = word[0];
            int index = chh-'A';
            if(root->child[index]==NULL){
                tNode* childd = new tNode(chh);
                root->child[index] = childd;
            }
            
            insertin(root->child[index],word.substr(1));
            

        }
        bool searchin(tNode* root,string word){
            if(word.length()==0){
                return root->isterm;
            }
            char chh = word[0];
            int index = chh-'A';
            if(root->child[index]==NULL){
                return false;
            }else{
                return searchin(root->child[index],word.substr(1));
            }

        }
        void insertword(string word){
            insertin(temp,word);
        }
        bool searchword(string word){
            return searchin(temp,word);
        }
        bool deletein(tNode* root,string word,bool & todd){
            if(word.length()==0){
                root->isterm = false;
                return true;
            }
            char chh = word[0];
            int index = chh-'A';
            if(root->child[index]==NULL){
                return false;
            }else{
                bool ans = deletein(root->child[index],word.substr(1),todd);
                bool tod = true;
                for(int i = 0;i<26;i++){
                    if(root->child[index]!=NULL){
                        tod = false;
                    }
                }
                if(todd&&tod&&!root->isterm){
                    tNode* todele = root;
                    delete todele;
                    root==NULL;
                }else{
                    todd = false;
                }
                return ans;
            }



        }
        bool deleteword(string word){
            bool todd = true;
            return deletein(temp,word,todd);
        }


};

int main(){
    trie t;
    t.insertword("NAMAN");
    t.insertword("SINGH");
    t.insertword("CODER");
    cout<<t.searchword("NAMAN")<<endl;
    cout<<t.searchword("SINGHH")<<endl;
    cout<<t.deleteword("NAMAN")<<endl;
    cout<<t.searchword("N")<<endl;

    
    return 0;
}