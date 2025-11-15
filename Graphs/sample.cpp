#include <iostream>
#include <vector>
using namespace std;
int main()
{
    cout << "Enter no of nodes\n";
    int n;
    cin >> n;
    cout << "Enter no of Edges\n";
    int E;
    cin >> E;
    vector<int> adj[n];
    for (int i = 0; i < E; i++)
    {
        cout << "Enter U&V " << i << "\n";
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    for (int i = 0; i < n; i++)
    {
        cout << i << "\n";
        for (int it : adj[i])
        {
            cout << it << " ";
        }
        cout << "\n";
    }
}

/*
class Solution {
public:
    int dx[4]={0,1,0,-1};
    int dy[4]={1,0,-1,0};
    void bfs(int i,int j,int n,int m,vector<vector<bool> &vis,vector<vector<char> &grid){
        if(i<0 || j<0 || i>n || j>m){
            return;
        }
        vis[i][j]=true;
        for(int k=0;k<4;k++){
            int xx=i+dx[k];
            int yy=j+dy[k];

            if(xx>=0 && yy>=0 && xx<n && yy<m && grid[xx][yy]=='1' && vis[xx][yy]==false){
                bfs(xx,yy,n,m,vis,grid);
            }
        }
    }
    int numIslands(vector<vector<char>>& grid) {
        int n=grid.size();
        int m=grid[0].size();

        vector<vector<bool>> vis(n,vector<bool>(m,false));
        int cnt=0;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]=='1'){
                    cnt++;
                    bfs(i,j,n,m,vis,grid);
                }
            }
        }
        return cnt;
    }
};
*/