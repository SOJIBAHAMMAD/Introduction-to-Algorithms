#include <bits/stdc++.h>
using namespace std;
class edge
{
public:
    int a, b, c;
    edge(int a, int b, int c)
    {
        this->a = a;
        this->b = b;
        this->c = c;
    }
};
vector<edge> edge_list;
int dis[1005];
int n, e; // Node and edge
void Bellman_ford()
{
    for (int i = 0; i < n - 1; i++)
    { // O(V)
        for (auto ed : edge_list)
        { // O(E)
            int a, b, c;
            a = ed.a; // They are nested So TC O(V*E)
            b = ed.b;
            c = ed.c;

            if (dis[a] != INT_MAX && dis[a] + c < dis[b])
            {
                dis[b] = dis[a] + c;
            }
        }
    }


    // Extra one time we will run the loop and check if any distance get change then 
    // we can say there is loop here.
    bool cycle = false;
    for (auto ed : edge_list)
    {
        int a, b, c;
        a = ed.a;
        b = ed.b;
        c = ed.c;

        if (dis[a] != INT_MAX && dis[a] + c < dis[b])
        {
            cycle = true;
        }
    }
    if (cycle)
    {
        cout << "Negative weighted cycle detected" << endl;
    }
    else
    {
        for (int i = 0; i < n; i++)
        {
            cout << i << "->" << dis[i] << endl;
        }
    }
}
int main()
{
    cin >> n >> e;
    while (e--)
    {
        int a, b, c;
        cin >> a >> b >> c;
        edge_list.push_back(edge(a, b, c));
        // edge_list.push_back(edge(a,b,c));  if it's undirected
    }
    for (int i = 0; i < n; i++)
    {
        dis[i] = INT_MAX;
    }
    dis[0] = 0;
    Bellman_ford();
    return 0;
}
