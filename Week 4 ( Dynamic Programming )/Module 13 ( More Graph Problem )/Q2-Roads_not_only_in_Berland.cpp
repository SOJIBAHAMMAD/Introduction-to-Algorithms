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
    int n;
    cin>>n;

    for(int i=1;i<=n;i++) {
        leader[i]=-1;
        group_size[i]=1;
    }

    vector<pair<int,int>> remov; //store remove connection or road
    vector<pair<int,int>>create; // store new connection or road
    for(int i=0;i<n-1;i++) {
        int a,b;
        cin>>a>>b;
        int leader1=DSU_find(a);
        int leader2=DSU_find(b);
        if(leader1 == leader2) {
            remov.push_back({a,b});
        } else {
            dsu_union(a,b);
        }
    }

    for(int i=2;i<=n;i++) {  // compare with node 1 
        int leaderA=DSU_find(1);
        int leaderB=DSU_find(i);

        if(leaderA != leaderB) {   // if there leader are not same we should create connection or road uisng union
            create.push_back({1,i});
            dsu_union(1,i);
        }
    }
    cout<<remov.size()<<endl;  // number of new connection or road
    for(int i=0;i<remov.size();i++) {
        cout<<remov[i].first<<" "<<remov[i].second<<" "<<create[i].first<<" "<<create[i].second<<endl;
    }
    return 0;
}