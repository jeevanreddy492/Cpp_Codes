#include <iostream>
#include <vector>
using namespace std;
class TrieNode{
    public:
        TrieNode* child[26];
        bool isLeaf;
        TrieNode(){
            for(int i=0;i<26;i++){
                child[i]=NULL;
            }
            isLeaf=false;
        }
};

class Trie {
public:
    TrieNode* root;
    Trie() {
        root=new TrieNode();
    }
    
    void insert(string word) {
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
    
    bool search(string word) {
        TrieNode* temp=root;
        for(char ch:word){
            if(temp->child[ch-'a']==NULL){
                return false;
            }
            temp=temp->child[ch-'a'];
        }

        return (temp->isLeaf) ? true : false;
    }
    
    bool startsWith(string prefix) {
        TrieNode* temp=root;
        for(char ch:prefix){
            if(temp->child[ch-'a']==NULL){
                return false;
            }
            temp=temp->child[ch-'a'];
        }
        return true;
    }
};