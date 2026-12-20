#include<bits/stdc++.h>
using namespace std;
bool visited[105];
int parent[105];
int cycle;
vector<int>adj_list[105];
void BFS(int src) {
    queue<int>q;
    q.push(src);
    visited[src]=true;
    while(!q.empty()) {
        int par=q.front();
        q.pop();
        for(auto child : adj_list[par]) {
            if(visited[child] && parent[par] != child) {
                cycle=true;
            }
            if(!visited[child]) {
                q.push(child);
                visited[child]=true;
                parent[child]=par;
            }
        }
    }
}
int main () {
    int n,e;  // n=Node and e=edge;
    cin>>n>>e;
    while(e--) {
        int a,b;
        cin>>a>>b;
        adj_list[a].push_back(b);
        adj_list[b].push_back(a);
    }
    memset(visited,false,sizeof(visited));
    memset(parent,-1,sizeof(parent));
    cycle=false; // means there is no cycle initially
    for(int i=0;i<n;i++) {
        if(!visited[i]) {
            BFS(i);
        }
    }
    if(cycle==true) {
        cout<<"Cycle Detected"<<endl;
    } else {
        cout<<"No cycle"<<endl;
    }
    return 0;
}