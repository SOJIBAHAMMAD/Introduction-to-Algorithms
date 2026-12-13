/*
Question: You will be given an undirected graph as input. Then you will be given a 
query Q. For each query, you will be given source S and destination D. You need to 
print the shortest distance between S and D. If there is no path from S to D, print -1.
*/

#include <bits/stdc++.h>
using namespace std;
vector<int> adj_list[100005];
bool visited[100005];
int level[100005];
void BFS(int source)
{
    queue<int> q;
    q.push(source);
    visited[source] = true;
    level[source] = 0;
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
    int Q;
    cin>>Q;
    while(Q--) {
        int S,D;
        cin>>S>>D;
        memset(visited, false, sizeof(visited));
        memset(level, -1, sizeof(level));
        BFS(S);
        if(visited[D]==false) {
            cout<<"-1"<<endl;
        } else {
            cout<<level[D]<<endl;
        }
    }
    return 0;
}