#include <bits/stdc++.h>
using namespace std;
vector<int> adj_list[100005];
bool visited[100005];
int level[100005];
int parent[100005];
void BFS(int source)
{
    queue<int> q;
    q.push(source);
    visited[source] = true;
    level[source] = 1;
    parent[source] = -1;
    while (!q.empty())
    {
        int f = q.front();
        q.pop();
        for (auto child : adj_list[f])
        {
            if (visited[child] == false)
            {
                q.push(child);
                visited[child] = true;
                level[child] = level[f] + 1;
                parent[child] = f;
            }
        }
    }
}
int main()
{
    int n, m;
    cin >> n >> m;
    while (m--)
    {
        int a, b;
        cin >> a >> b;
        adj_list[a].push_back(b);
        adj_list[b].push_back(a);
    }
    memset(visited, false, sizeof(visited));
    memset(level, -1, sizeof(level));
    memset(parent, -1, sizeof(parent));
    BFS(1);
    if(visited[n]==false) {
        cout<<"IMPOSSIBLE"<<endl;
        return 0;
    }
    cout << level[n] << endl;
    int destination = n;
    vector<int> path;
    while (destination != -1)
    {
        path.push_back(destination);
        destination = parent[destination];
    }
    reverse(path.begin(), path.end());
    for (auto x : path)
    {
        cout << x << " ";
    }
    return 0;
}