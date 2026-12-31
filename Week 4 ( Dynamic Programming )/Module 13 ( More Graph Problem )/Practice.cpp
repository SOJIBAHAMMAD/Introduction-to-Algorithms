#include<bits/stdc++.h>
using namespace std;
int leader[1005];
int group_size[1005];
int DSU_find(int node) {  // TC O(logN)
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
    memset(leader,-1,sizeof(leader));
    memset(group_size,1,sizeof(group_size));
    dsu_union(1,2);
    dsu_union(2,0);
    dsu_union(3,1);

    for(int i=0;i<6;i++) {
        cout<<i<<" -> "<<leader[i]<<endl;
    }
    return 0;
}