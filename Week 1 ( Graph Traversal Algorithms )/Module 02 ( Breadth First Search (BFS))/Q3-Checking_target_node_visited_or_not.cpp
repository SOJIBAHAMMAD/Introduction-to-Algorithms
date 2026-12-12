#include<bits/stdc++.h>
using namespace std;
vector<int>adj_list[1005];
bool visited[1005];
void BFS(int source_node,int target) {
    queue<int>q;
    q.push(source_node);
    visited[source_node]=true;
    while(!q.empty()) {
        int f=q.front();
        q.pop();
        for(auto child : adj_list[f]) {
            if(visited[child]==false) {
                q.push(child);
                visited[child]=true;
            }
        }
    }
    if(visited[target]==true) {
        cout<<"Visited"<<endl;
    } else {
        cout<<"Not visited"<<endl;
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
    int source_node,target_node;
    cin>>source_node>>target_node;
    BFS(source_node,target_node);
    return 0;
}