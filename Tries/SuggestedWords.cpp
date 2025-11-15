#include <iostream>
#include <vector>
using namespace std;
//https://leetcode.com/problems/search-suggestions-system/description/
class TrieNode{
    public:
        TrieNode* child[26];
        bool isLeaf;
        TrieNode(){
            isLeaf=false;
            for(int i=0;i<26;i++){
                child[i]=NULL;
            }
        }
};

class Solution {
public:
    TrieNode* root;
    vector<vector<string>> ans;
    void insert(string word,TrieNode* root){
        TrieNode* temp=root;
        for(char ch:word){
            if(temp->child[ch-'a']==NULL){
                TrieNode* newNode=new TrieNode();
                temp->child[ch-'a']=newNode;
            }
            temp=temp->child[ch-'a'];
        }
        temp->isLeaf=true;
    }
    void search(string word){
        TrieNode* node=root;
        vector<string> vec;
        for(char ch:word){
            if(node->child[ch-'a']!=NULL){
                node=node->child[ch-'a'];
            }
            else{
                ans.push_back(vec);
                return;
            }
        }
        dfs(word,node,vec);
        ans.push_back(vec);
    }
    void dfs(string word,TrieNode* node,vector<string> &vec){
        if(vec.size()==3)
            return;
        if(node->isLeaf){
            vec.push_back(word);
        }
       // bool fl=false;
        for(int i=0;i<26;i++){
            if(node->child[i]!=NULL){
                //fl=true;
                word.push_back(i+'a');
                dfs(word,node->child[i],vec);
                word.pop_back();
            }
        }
    }
    vector<vector<string>> suggestedProducts(vector<string>& products, string searchWord) {
        root=new TrieNode();
        ans.clear();
        for(string it:products){
            insert(it,root);
        }
        string str;
        vector<string> vec;
        for(char ch:searchWord){
            str+=ch;
            vec.clear();
            search(str);
        }
        return ans;
    }
};