#include <bits/stdc++.h>
using namespace std;
char grid[105][105];
bool visited[105][105];
int level[105][105];
vector<pair<int, int>> moves = {{0, 1}, {0, -1}, {1, 0}, {-1, 0}};
int n, m;

bool valid(int i, int j)
{
    if (i < 0 || i >= n || j < 0 || j >= m)
    {
        return false;
    }
    else
    {
        return true;
    }
}
void BFS(int si, int sj)
{
    queue<pair<int, int>> q;
    q.push({si, sj});
    visited[si][sj] = true;
    level[si][sj] = 0;
    while (!q.empty())
    {
        pair<int, int> f = q.front();
        q.pop();
        int s_i = f.first; // source of i
        int s_j = f.second;

        for (int i = 0; i < 4; i++)
        {
            int ci, cj;
            ci = s_i + moves[i].first;
            cj = s_j + moves[i].second;
            if (valid(ci, cj) == true && visited[ci][cj] == false)
            {
                q.push({ci, cj});
                visited[ci][cj] = true;
                level[ci][cj] = level[s_i][s_j] + 1;
            }
        }
    }
}
int main()
{
    cin >> n >> m;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            cin >> grid[i][j];
        }
    }
    int si, sj; // source node
    int di, dj; // destination node
    cin >> si >> sj;
    cin>>di>>dj;
    memset(visited, false, sizeof(visited));
    memset(level, -1, sizeof(level));
    BFS(si, sj);
    cout << level[di][dj] << endl;
    return 0;
}