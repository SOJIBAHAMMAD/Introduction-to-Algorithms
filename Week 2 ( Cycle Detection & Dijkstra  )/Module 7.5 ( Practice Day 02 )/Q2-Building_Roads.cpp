#include<bits/stdc++.h>
using namespace std;
vector<int>adj_list[100005];
bool visited[100005];

void DFS(int src){
    visited[src]=true;
    for(auto child : adj_list[src]) {
        if(!visited[child]) {
            DFS(child);
        }
    }
}
int main () {
    int n,m;
    cin>>n>>m;
    while(m--) {
        int a,b;
        cin>>a>>b;
        adj_list[a].push_back(b);
        adj_list[b].push_back(a);
    }
    memset(visited,false,sizeof(visited));
    vector<int>ans;
    for(int i=1;i<=n;i++) {
        if(!visited[i]) {
            ans.push_back(i);
            DFS(i);
        }
    }
    //cout<<"Number of component : "<<ans.size()<<endl;
    // we have to print num of road which is ans.size()-1
    cout<<ans.size()-1<<endl;
    for(int i=0;i<ans.size()-1;i++) {
        cout<<ans[i]<<" "<<ans[i+1]<<endl;
    }
    return 0;
}