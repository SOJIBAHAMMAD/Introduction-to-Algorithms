#include <bits/stdc++.h>
using namespace std;
char grid[30][30];
bool visited[30][30];
int level[30][30];
int N;
vector<pair<int, int>> moves = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};
bool valid(int i, int j)
{
    if (i < 0 || i >= N || j < 0 || j >= N)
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
        pair<int, int> parent = q.front();
        q.pop();
        int parent_i = parent.first;
        int parent_j = parent.second;
        for (int i = 0; i < 4; i++)
        {
            int ci = parent_i + moves[i].first;
            int cj = parent_j + moves[i].second;

            if (valid(ci, cj) && !visited[ci][cj] && grid[ci][cj] != 'T')
            {
                q.push({ci, cj});
                visited[ci][cj] = true;
                level[ci][cj] = level[parent_i][parent_j] + 1;
            }
        }
    }
}
int main()
{
    while (cin >> N)
    {

        int si, sj, di, dj;
        for (int i = 0; i < N; i++)
        {
            for (int j = 0; j < N; j++)
            {
                cin >> grid[i][j];
                if (grid[i][j] == 'S')
                {
                    si = i;
                    sj = j;
                }
                if (grid[i][j] == 'E')
                {
                    di = i;
                    dj = j;
                }
            }
        }
        for (int i = 0; i < N; i++)
        {
            for (int j = 0; j < N; j++)
            {
                visited[i][j] = false;
                level[i][j] = -1;
            }
        }
        BFS(si, sj);
        cout << level[di][dj] << endl;
    }
    return 0;
}