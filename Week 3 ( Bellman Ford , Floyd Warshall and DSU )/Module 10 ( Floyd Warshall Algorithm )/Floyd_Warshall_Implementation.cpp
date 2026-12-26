#include<bits/stdc++.h>
using namespace std;
int n,e;
int adj_matrix[1005][1005];
void Floyd_Warshall() {  // So total TC is O(V^3)
    bool cycle=false;
    for(int k=0;k<n;k++) {  // O(V)
        for(int i=0;i<n;i++) {   // O(V)
            for(int j=0;j<n;j++) {   // O(V)
                if( adj_matrix[i][k] != INT_MAX && adj_matrix[k][j] != INT_MAX && (adj_matrix[i][k] + adj_matrix[k][j] < adj_matrix[i][j]) ) {
                    adj_matrix[i][j] = adj_matrix[i][k] + adj_matrix[k][j];
                }
                if(adj_matrix[i][j] < 0) {
                    cycle=true;
                }
            }
        }
    }
    if(cycle==true) {
        cout<<"Negative weighted cycle detected"<<endl;
    } else {
        for(int i=0;i<n;i++) {
            for(int j=0;j<n;j++) {
                if(adj_matrix[i][j]==INT_MAX) {
                    cout<<"INF ";
                } else {
                    cout<<adj_matrix[i][j]<<" ";
               }
            }
            cout<<endl;
        }
    }
}
int main () {
    cin>>n>>e;
    for(int i=0;i<n;i++) {
        for(int j=0;j<n;j++) {
            adj_matrix[i][j]=INT_MAX;
            if(i==j) {
                adj_matrix[i][j]=0;
            }
        }
    }
    while(e--) {
        int a,b,c;  // here a mean 1st node, b mean 2nd node and c mean weight
        cin>>a>>b>>c;
        adj_matrix[a][b]=c;
        //adj_matrix[b][a]=c;  for undirected
    }
    Floyd_Warshall();
    return 0;
}
