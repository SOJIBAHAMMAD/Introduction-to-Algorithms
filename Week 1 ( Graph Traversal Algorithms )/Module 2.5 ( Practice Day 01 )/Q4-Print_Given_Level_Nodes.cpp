/* 
Question: You will be given an undirected graph which will be connected as input. 
Then you will be given a level L. You need to print the node values at level L 
in descending order. The source will be 0 always.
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
    memset(visited, false, sizeof(visited));
    memset(level, -1, sizeof(level));
    BFS(0);
    int L;
    cin>>L;
    vector<int>node;
    for(int i=0;i<n;i++) {
        if(level[i]==L) {
            node.push_back(i);
        }
    }
    reverse(node.begin(),node.end());
    for(auto x : node) {
        cout<<x<<" ";
    }
    return 0;
}