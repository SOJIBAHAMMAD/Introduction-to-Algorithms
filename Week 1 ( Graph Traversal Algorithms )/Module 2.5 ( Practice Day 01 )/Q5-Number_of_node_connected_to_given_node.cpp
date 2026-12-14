/* 
Question: You will be given an undirected graph as input. Then you will be given a node N. 
You need to print the number of nodes that are directly connected to the node N.
*/

#include <bits/stdc++.h>
using namespace std;
vector<int> adj_list[100005];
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
    int N;
    cin>>N;
    cout<<adj_list[N].size();
    return 0;
}