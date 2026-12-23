#include<bits/stdc++.h>
using namespace std;
bool visited[1005][1005];
char grid[1005][1005];
int N,M;
vector<pair<int,int>>moves={{1,0},{-1,0},{0,1},{0,-1}};
bool valid(int i,int j) {
    if(i<0 || i>=N || j<0 || j>=M) {
        return false;
    } else {
        return true;
    }
}
void DFS(int Si,int Sj) {
    visited[Si][Sj]=true;
    for(int i=0;i<4;i++) {
        int Ci=Si+moves[i].first;
        int Cj=Sj+moves[i].second;

        if(valid(Ci,Cj) && !visited[Ci][Cj] && grid[Ci][Cj]=='.') {
            DFS(Ci,Cj);
        }
    }
}
int main () {
    cin>>N>>M;
    for(int i=0;i<N;i++) {
        for(int j=0;j<M;j++) {
            cin>>grid[i][j];
        }
    }
    memset(visited,false,sizeof(visited));
    int Si,Sj;
    cin>>Si>>Sj;
    DFS(Si,Sj);
    int Di,Dj;
    cin>>Di>>Dj;
    if(visited[Di][Dj]) {
        cout<<"YES"<<endl;
    } else {
        cout<<"NO"<<endl;
    }
    return 0;
}
