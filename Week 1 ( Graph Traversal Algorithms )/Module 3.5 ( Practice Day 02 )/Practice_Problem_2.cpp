/*
Question: You will be given an undirected graph as input. You need to tell the 
number of components in this graph.
*/

#include<bits/stdc++.h>
using namespace std;
vector<int>adj_list[1005];
bool visited[1005];
void DFS(int source) {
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
    int count=0;
    for(int i=0;i<n;i++) {
        if(visited[i]==false) {
            DFS(i);
            count++;
        }
    }
    cout<<count<<endl;
    return 0;
}
