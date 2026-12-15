/*
Question: You will be given an undirected graph as input. Then you will be given a node N. 
You need to tell the number of nodes that can be visited from node N.
*/

#include<bits/stdc++.h>
using namespace std;
vector<int>adj_list[1005];
bool visited[1005];
void DFS(int source) {
    //cout<<source<<" ";
    visited[source]=true;
    for(auto child : adj_list[source]) {
        if(visited[child]==false) {
            DFS(child);
        }
    }
}
int main () {
    int n,e;
    cin>>n>>e;
    while(e--) {
        int a,b;
        cin>>a>>b;
        adj_list[a].push_back(b);
        adj_list[b].push_back(a);
    }
    memset(visited,false,sizeof(visited));
    int src_node;
    cin>>src_node;
    DFS(src_node);
    int count=0;
    for(auto x : visited) {
        if(x==true) {
            count++;
        }
    }
    cout<<count<<endl;
    return 0;
}
