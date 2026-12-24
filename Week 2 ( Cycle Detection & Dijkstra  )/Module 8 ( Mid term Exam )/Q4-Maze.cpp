#include <bits/stdc++.h>
using namespace std;
char grid[1005][1005];
bool visited[1005][1005];
int level[1005][1005];
pair<int, int> parent[1005][1005];
vector<pair<int, int>> moves = {{0, 1}, {0, -1}, {-1, 0}, {1, 0}};
int N, M;
bool valid(int i, int j)
{
    if (i < 0 || i >= N || j < 0 || j >= M)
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
    parent[si][sj] = {-1, -1};
    while (!q.empty())
    {
        pair<int, int> par = q.front();
        q.pop();
        int par_i = par.first;
        int par_j = par.second;
        for (int i = 0; i < 4; i++)
        {
            int ci = par_i + moves[i].first;
            int cj = par_j + moves[i].second;

            if (valid(ci, cj) && !visited[ci][cj] && (grid[ci][cj] == '.' || grid[ci][cj] == 'D'))
            {
                q.push({ci, cj});
                visited[ci][cj] = true;
                level[ci][cj] = level[par_i][par_j] + 1;
                parent[ci][cj] = {par_i, par_j};
            }
        }
    }
}
int main()
{
    cin >> N >> M;
    int si, sj, di, dj;
    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < M; j++)
        {
            cin >> grid[i][j];
            if (grid[i][j] == 'R')
            {
                si = i;
                sj = j;
            }
            if (grid[i][j] == 'D')
            {
                di = i;
                dj = j;
            }
        }
    }
    memset(visited, false, sizeof(visited));
    memset(level, -1, sizeof(level));
    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < M; j++)
        {
            parent[i][j] = {-1, -1};
        }
    }

    BFS(si, sj);
    if (visited[di][dj] == true)
    {
        int node_i = di, node_j = dj;
        while ((node_i == si && node_j == sj) == false)
        {
            if (grid[node_i][node_j] != 'D')
            {
                grid[node_i][node_j] = 'X';
            }
            pair<int, int> par = parent[node_i][node_j];
            node_i = par.first;
            node_j = par.second;
        }
        for (int i = 0; i < N; i++)
        {
            for (int j = 0; j < M; j++)
            {
                cout << grid[i][j];
            }
            cout << endl;
        }
    }
    else
    {
        for (int i = 0; i < N; i++)
        {
            for (int j = 0; j < M; j++)
            {
                cout << grid[i][j];
            }
            cout << endl;
        }
    }

    return 0;
}