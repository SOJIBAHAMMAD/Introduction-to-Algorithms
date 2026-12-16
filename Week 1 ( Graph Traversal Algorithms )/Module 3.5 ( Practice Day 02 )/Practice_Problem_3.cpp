/*
Question: You will be given an undirected graph as input. You need to tell 
the number of nodes in each component in ascending order.
*/

#include<bits/stdc++.h>
using namespace std;
vector<int>adj_list[1005];
bool visited[1005];
int DFS(int source) {
    int count=1;
    visited[source]=true;
    for(auto child : adj_list[source]) {
        if(visited[child]==false) {
            count+=DFS(child);
        }
    }
    return count;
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

    vector<int>component;
    for(int i=0;i<n;i++) {
        if(visited[i]==false) {
            int size=DFS(i);
            component.push_back(size);
        }
    }
    sort(component.begin(),component.end());
    for(auto x : component) {
        cout<<x<<" ";
    }
    return 0;
}
