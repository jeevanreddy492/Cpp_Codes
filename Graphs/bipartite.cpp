#include <iostream>
#include <vector>
using namespace std;
bool dfs(int node, int col, vector<int> &color, vector<int> adj[])
{
    color[node] = col;
    for (int it : adj[node])
    {
        if (color[it] == -1)
        {
            if (dfs(it, 1 - col, color, adj) == false)
            {
                return false;
            }
        }
        else if (color[it] == col)
        {
            return false;
        }
    }
    return true;
}
bool isBipartite(vector<vector<int>> &graph)
{
    int N = graph.size();
    vector<int> adj[N];
    for (int i = 0; i < N; i++)
    {
        for (int it : graph[i])
        {
            adj[i].push_back(it);
            adj[it].push_back(i);
        }
    }

    vector<int> color(N, -1);

    for (int i = 0; i < N; i++)
    {
        if (color[i] == -1)
        {
            if (dfs(i, 0, color, adj) == false)
            {
                return false;
            }
        }
    }
    return true;
}