#include<bits/stdc++.h>
using namespace std;
int leader[1005];
int DSU_find(int node) {  // TC O(logN)
    if(leader[node]==-1) {
        return node;
    }
    int node_leader = DSU_find(leader[node]);
    leader[node]= node_leader;
    return node_leader;
}
int main () {
    memset(leader,-1,sizeof(leader));
    leader[0]=0;
    leader[1]=-1;
    leader[2]=1;
    leader[3]=1;
    leader[4]=5;
    leader[5]=3;
    cout<<"Leader of this node is "<<DSU_find(4)<<endl;
    return 0;
}