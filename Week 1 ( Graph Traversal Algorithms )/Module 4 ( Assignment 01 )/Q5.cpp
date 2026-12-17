#include <bits/stdc++.h>
using namespace std;
char grid[1005][1005];
bool visited[1005][1005];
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
int DFS(int si, int sj)
{
    visited[si][sj] = true;
    int count = 1;
    for (int i = 0; i < 4; i++)
    {
        int ci, cj;
        ci = si + moves[i].first;
        cj = sj + moves[i].second;
        if (valid(ci, cj) == true && visited[ci][cj] == false && grid[ci][cj] == '.')
        {
            count += DFS(ci, cj);
        }
    }
    return count;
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
    memset(visited, false, sizeof(visited));
    vector<int> apat;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            if (visited[i][j] == false && grid[i][j] == '.')
            {
                int size = DFS(i, j);
                apat.push_back(size);
            }
        }
    }
    if (apat.empty() == true)
    {
        cout << "0" << endl;
    }
    else
    {
        sort(apat.begin(), apat.end());
        for (auto x : apat)
        {
            cout << x << " ";
        }
    }
    return 0;
}