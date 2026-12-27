#include<bits/stdc++.h>
using namespace std;
int leader[1005];
int group_size[1005];
int dsu_find(int node) {  // TC O(logN)
    if(leader[node]==-1) {
        return node;
    }
    int node_leader = dsu_find(leader[node]);
    leader[node]= node_leader;
    return node_leader;
}
void dsu_union(int node1, int node2) {
    int leader1=dsu_find(node1);
    int leader2=dsu_find(node2);
    if(group_size[leader1] > group_size[leader2]) {
        leader[leader2]=leader1;
        group_size[leader1] += group_size[leader2];
    } else {
        leader[leader1]=leader2;
        group_size[leader2] += group_size[leader1];
    }
}
int main () {
    int n,e;
    cin>>n>>e;
    memset(leader,-1,sizeof(leader));
    memset(group_size,1,sizeof(group_size));
    bool cycle=false;
    while(e--) {
        int a,b;
        cin>>a>>b;
        int leaderA= dsu_find(a);
        int leaderB= dsu_find(b);
        if(leaderA == leaderB) {
            cycle=true;
        } else {
            dsu_union(a,b);
        }
    }

    if(cycle) {
        cout<<"Cycle Detected"<<endl;
    } else {
        cout<<"No cycle"<<endl;
    }
    
    return 0;
}
