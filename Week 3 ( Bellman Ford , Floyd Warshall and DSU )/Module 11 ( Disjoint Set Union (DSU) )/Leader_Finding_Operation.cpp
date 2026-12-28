#include<bits/stdc++.h>
using namespace std;
int leader[1005];
int find(int node) {  // TC O(N)
    while(leader[node] != -1) {
        node=leader[node];
    }
    return node;
}
int main () {
    memset(leader,-1,sizeof(leader));
    leader[0]=0;
    leader[1]=-1;
    leader[2]=1;
    leader[3]=1;
    leader[4]=5;
    leader[5]=3;
    cout<<"Leader of this node is "<<find(4)<<endl;
    return 0;
}