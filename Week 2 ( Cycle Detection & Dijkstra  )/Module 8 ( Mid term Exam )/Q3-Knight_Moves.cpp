#include <bits/stdc++.h>
using namespace std;
char grid[105][105];
bool visited[105][105];
int level[105][105];
vector<pair<int, int>> moves = {{2, -1}, {1, -2}, {2, 1}, {1, 2}, {-1, 2}, {-2, 1}, {-2, -1}, {-1, -2}};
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
    while (!q.empty())
    {
        pair<int, int> par = q.front();
        q.pop();
        int par_i = par.first;
        int par_j = par.second;

        for (int i = 0; i < 8; i++)
        {
            int ci = par_i + moves[i].first;
            int cj = par_j + moves[i].second;

            if (valid(ci, cj) && !visited[ci][cj])
            {
                q.push({ci, cj});
                visited[ci][cj] = true;
                level[ci][cj] = level[par_i][par_j] + 1;
            }
        }
    }
}
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int Ki, Kj, Qi, Qj;
        cin >> N >> M;
        cin >> Ki >> Kj;
        cin >> Qi >> Qj;
        memset(visited, false, sizeof(visited));
        memset(level, -1, sizeof(level));
        BFS(Ki, Kj);
        if (level[Qi][Qj] == -1)
        {
            cout << -1 << endl;
        }
        else
        {
            cout << level[Qi][Qj] << endl;
        }
    }
    return 0;
}