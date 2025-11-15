#include <iostream>
#include <vector>
using namespace std;
class TrieNode
{
public:
    TrieNode *child[26];
    bool isLeaf;
    TrieNode()
    {
        isLeaf = false;
        for (int i = 0; i < 26; i++)
        {
            child[i] = NULL;
        }
    }
};

int cnt = 0, maxi = 0;
vector<string> ans;
void insert(TrieNode *root, string word)
{
    TrieNode *temp = root;
    cnt = 0;
    int max1 = 0;
    for (char ch : word)
    {
        if (temp->child[ch - 'a'] == NULL)
        {
            TrieNode *newNode = new TrieNode();
            temp->child[ch - 'a'] = newNode;
        }
        if (temp->isLeaf == true)
        {
            cnt++;
            max1 = max(max1, cnt);
        }
        else if (temp->isLeaf == false)
        {
            cnt = 0;
        }
        temp = temp->child[ch - 'a'];
    }
    if (max1 == word.size() - 1 || cnt == word.size() - 1)
    {
        if (maxi <=max1)
        {
            ans.push_back(word);
            maxi = max1;
        }
    }
    temp->isLeaf = true;
}
string longestWord(vector<string> &words)
{
    sort(words.begin(), words.end());

    // for (auto it : words)
    // {
    //     cout << it << " ";
    // }
    // cout << endl;
    TrieNode *root = new TrieNode();
    for (string it : words)
    {
        insert(root, it);
    }
    for(auto it:ans){
        cout<<it<<" ";
    }
    cout<<"\n";
    return (ans.size()!=0)?ans[ans.size()-1]:" ";
}
int main()
{
    int n;
    cin >> n;

    vector<string> vec;
    for (int i = 0; i < n; i++)
    {
        string x;
        cin >> x;

        vec.push_back(x);
    }

    cout << longestWord(vec);
}