#include<bits/stdc++.h>
using namespace std;
int N,E;
long long adj_matrix[105][105];
void Floyd_Warshall() {
    for(int k=1;k<=N;k++) {
        for(int i=1;i<=N;i++) {
            for(int j=1;j<=N;j++) {
                if( adj_matrix[i][k] != LLONG_MAX && adj_matrix[k][j] != LLONG_MAX && (adj_matrix[i][k] + adj_matrix[k][j] < adj_matrix[i][j] ) ) {
                    adj_matrix[i][j] = adj_matrix[i][k] + adj_matrix[k][j];
                }
            }
        }
    }
}
int main () {
    cin>>N>>E;
    for(int i=1;i<=N;i++) {
        for(int j=1;j<=N;j++) {
            if(i==j) {
                adj_matrix[i][j]=0;
            } else {
                adj_matrix[i][j]=LLONG_MAX;
            }
        }
    }
    while(E--) {
        int A,B;
        long long W;
        cin>>A>>B>>W;
        adj_matrix[A][B]=min(adj_matrix[A][B],W);
    }
    Floyd_Warshall();
    int Q;
    cin>>Q;
    while(Q--) {
        int X,Y;
        cin>>X>>Y;
        if(adj_matrix[X][Y]==LLONG_MAX) {
            cout<<-1<<endl;
        } else {
            cout<<adj_matrix[X][Y]<<endl;
        }
    }
    return 0;
}