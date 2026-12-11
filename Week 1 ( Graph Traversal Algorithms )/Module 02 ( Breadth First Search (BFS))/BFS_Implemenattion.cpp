#include<bits/stdc++.h>
using namespace std;
vector<int>adj_list[1005];
bool visit[1005];

void BFS(int source_node) {
    queue<int>q;
    q.push(source_node);
    visit[source_node]=true;
    while(!q.empty()) {
        // ber kore ana
        int f=q.front();
        q.pop();

        // kaj kora
        cout<<f<<" ";
        // child push kora
        for(auto child : adj_list[f]) {
            if(visit[child]==false) {
                q.push(child);
                visit[child]=true;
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
    memset(visit,false,sizeof(visit)); // set of element as 0.
    BFS(0); // Passing 0 as a source node.
    return 0;
}
