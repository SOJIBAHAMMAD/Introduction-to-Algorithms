#include<bits/stdc++.h>
using namespace std;
vector<int>adj_list[1005];
bool visited[1005];

void BFS(int source_node) {
    queue<int>q;
    q.push(source_node);
    visited[source_node]=true;
    int max=INT_MIN;
    int min=INT_MAX;
    int second_max=INT_MIN;
    while(!q.empty()) {
        int f=q.front();
        q.pop();
        if(f > max) {
            second_max=max; // keep tracking old max;
            max=f;
        }
        if(f > second_max && f != max) {
            second_max=f;
        }
        if(f < min) {
            min=f;
        }
        for(auto child : adj_list[f]) {
            if(visited[child]==false) {
                q.push(child);
                visited[child]=true;
            }
        }
    }
    cout<<"Maximum node is "<<max<<endl;
    cout<<"Second maximum node is "<<second_max<<endl;
    cout<<"Minimum node is "<<min<<endl;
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
    BFS(0);
    return 0;
}