#include <bits/stdc++.h>
using namespace std;
char grid[1005][1005];
bool visited[1005][1005];
vector<pair<int, int>> moves = {{0, 1}, {0, -1}, {1, 0}, {-1, 0}};
int n, m;
bool valid(int i,int j) {
    if(i<0 || i>=n || j<0 || j>=m) {
        return false;
    } else {
        return true;
    }
}
bool DFS(int si, int sj,int ei,int ej)
{
    if(si==ei && sj==ej) {
        return true;
    }
    visited[si][sj] = true;
    for (int i = 0; i < 4; i++)
    {
        int ci, cj;
        ci = si + moves[i].first;
        cj = sj + moves[i].second;
        if(valid(ci,cj)==true && visited[ci][cj]==false && (grid[ci][cj]=='.'  || grid[ci][cj]=='B')) {
            if(DFS(ci,cj,ei,ej)) {
                return true;
            }
        }
    }
    return false;
}
int main()
{
    cin >> n >> m;
    int si=-1, sj=-1,ei=-1,ej=-1;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            cin >> grid[i][j];
            if(grid[i][j]=='A') {
                si=i;
                sj=j;
            }
            if(grid[i][j]=='B') {
                ei=i;
                ej=j;
            }
        }
    }
    memset(visited,false,sizeof(visited));
    if(DFS(si,sj,ei,ej)) {
        cout<<"YES"<<endl;
    } else {
        cout<<"NO"<<endl;
    }
    return 0;
}