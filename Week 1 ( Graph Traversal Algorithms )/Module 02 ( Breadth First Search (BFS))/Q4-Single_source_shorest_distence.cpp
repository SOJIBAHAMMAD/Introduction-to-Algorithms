#include<bits/stdc++.h>
using namespace std;
vector<int>adj_list[1005];
bool visited[1005];
int level[1005];
void BFS(int source_node) {
    queue<int>q;
    q.push(source_node);
    level[source_node]=0;
    visited[source_node]=true;
    while(!q.empty()) {
        int f=q.front();
        q.pop();
        for(auto child : adj_list[f]) {
            if(visited[child] == false) {
                q.push(child);
                level[child]=level[f]+1;
                visited[child]=true;
            }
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
    memset(level,-1,sizeof(level)); // setting default level as -1
    int source,destination;
    cin>>source>>destination;
    BFS(source);
    // for(int i=0;i<n;i++) {
    //     cout<<i<<" "<<level[i]<<endl;
    // }
    cout<<"Single source shorest distance is "<<level[destination]<<endl;
    return 0;
}