#include<bits/stdc++.h>
using namespace std;
int leader[100005];
int group_size[100005];
int component,mx_comp;
int dsu_find(int node) {
    if(leader[node] == -1) {
        return node;
    }
    int node_leader = dsu_find(leader[node]);
    leader[node] = node_leader;
    return node_leader;
}

void dsu_union(int node1,int node2) {
    int leader1 = dsu_find(node1);
    int leader2 = dsu_find(node2);

    if(leader1 == leader2) {
        return;
    }
    if(group_size[leader1] > group_size[leader2]) {
        leader[leader2] = leader1;
        group_size[leader1] += group_size[leader2];
        mx_comp = max(group_size[leader1],mx_comp);
    } else {
        leader[leader1] = leader2;
        group_size[leader2] += group_size[leader1];
        mx_comp = max(group_size[leader2],mx_comp);
    }
    component--;
}
int main () {
    int n,e;
    cin>>n>>e;
    component = n;
    mx_comp=1;
    for(int i=1;i<=n;i++) {
        leader[i]=-1;
        group_size[i]=1;
    }
    while(e--) {
        int a,b;
        cin>>a>>b;
        dsu_union(a,b);
        cout<<component<<" "<<mx_comp<<endl;
    }
    return 0;
}
