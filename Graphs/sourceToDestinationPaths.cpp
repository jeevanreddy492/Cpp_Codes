#include <iostream>
#include <vector>
using namespace std;
void dfs(int src, int dest, vector<int> &v1, vector<int> adj[], vector<int> &vis, vector<vector<int>> &ans)
{
    if (src == dest)
    {
        ans.push_back(v1);
        return;
    }
    for (int it : adj[src])
    {
        if (!vis[it])
        {
            vis[it] = true;
            v1.push_back(it);
            dfs(it, dest, v1, adj, vis, ans);
            v1.pop_back();
            vis[it] = false;
        }
    }
}
vector<vector<int>> allPathsSourceTarget(vector<vector<int>> &graph)
{
    int N = graph.size();
    vector<int> adj[N];
    for (int i = 0; i < N; i++)
    {
        int u = i;
        for (int it : graph[i])
        {
            int v = it;
            adj[u].push_back(v);
        }
    }

    vector<int> vis(N, false);
    vector<vector<int>> ans;
    vector<int> vec;
    vec.push_back(0);
    dfs(0, N - 1, vec, adj, vis, ans);
    return ans;
}