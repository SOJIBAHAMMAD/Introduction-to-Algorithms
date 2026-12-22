#include <bits/stdc++.h>
using namespace std;
vector<pair<int, int>> adj_list[105];
int dis[105];

void Dijkstra(int src)  // Total Time Complesity O(VlogV + ElogV) or O( logV * (V+E) ) = O((E+E)logV) = O(2ElogV) = O(ElogV)
{
    // queue<pair<int, int>> q;
    // We will use min priority queue
    priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;
    pq.push({0,src}); // first we will input dis then src
    dis[src] = 0;
    while (!pq.empty())  // O(V)
    {
        pair<int, int> par = pq.top();
        pq.pop();  // O(V*logV)
        int par_node = par.second;
        int par_dis = par.first;
        for (auto child : adj_list[par_node])  // O(E)
        {
            int child_node = child.first;
            int child_dis = child.second;
            if (par_dis + child_dis < dis[child_node])
            {
                dis[child_node] = par_dis + child_dis;
                pq.push({dis[child_node],child_node});  // O(E*logV)
            }
        }
    }
}
int main()
{
    int n, e;
    cin >> n >> e;
    while (e--)
    {
        int a, b, c;
        cin >> a >> b >> c;
        adj_list[a].push_back({b, c});
        adj_list[b].push_back({a, c});
    }
    for (int i = 0; i < n; i++)
    {
        dis[i] = INT_MAX;
    }
    Dijkstra(0);
    for (int i = 0; i < n; i++)
    {
        cout << i << " -> " << dis[i] << endl;
    }
    return 0;
}