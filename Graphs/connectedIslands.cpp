#include <iostream>
#include <vector>
using namespace std;
int dx[8] = {0, 1, 0, -1, 1, 1, -1, -1};
int dy[8] = {1, 0, -1, 0, 1, -1, -1, 1};
void bfs(int i, int j, int n, int m, vector<vector<bool>> &vis, vector<vector<char>> &grid)
{
    vis[i][j] = true;
    for (int k = 0; k < 8; k++)
    {
        int xx = i + dx[k];
        int yy = j + dy[k];
        if (xx >= 0 && yy >= 0 && xx < n && yy < m && grid[xx][yy] == 'L' && vis[xx][yy] == false)
        {
            bfs(xx, yy, n, m, vis, grid);
        }
    }
}
int countIslands(vector<vector<char>> &grid)
{
    int n = grid.size();
    int m = grid[0].size();

    vector<vector<bool>> vis(n, vector<bool>(m, false));
    int cnt = 0;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            if (grid[i][j] == 'L' && vis[i][j] == false)
            {
                cnt++;
                bfs(i, j, n, m, vis, grid);
            }
        }
    }
    return cnt;
}
int main()
{
    int n, m;
    cin >> n >> m;

    vector<vector<char>> grid(n, vector<char>(m, ' '));
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            char ch;
            cin >> ch;
            grid[i][j] = ch;
        }
    }

    cout << countIslands(grid);
}

/*
clang++ connectedIslands.cpp -o out
./out
*/