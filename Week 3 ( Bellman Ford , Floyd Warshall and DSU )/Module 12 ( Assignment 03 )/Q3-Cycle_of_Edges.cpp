#include<bits/stdc++.h>
using namespace std;
int leader[100005];
int group_size[100005];
int DSU_find(int node) {  
    if(leader[node]==-1) {
        return node;
    }
    int node_leader = DSU_find(leader[node]);
    leader[node]= node_leader;
    return node_leader;
}
void dsu_union(int node1, int node2) {
    int leader1=DSU_find(node1);
    int leader2=DSU_find(node2);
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
    int cycle=0;
    while(e--) {
        int a,b;
        cin>>a>>b;
        int leaderA= DSU_find(a);
        int leaderB= DSU_find(b);
        if(leaderA == leaderB) {
            cycle++;
        } else {
            dsu_union(a,b);
        }
    }
    cout<<cycle<<endl;    
    return 0;
}