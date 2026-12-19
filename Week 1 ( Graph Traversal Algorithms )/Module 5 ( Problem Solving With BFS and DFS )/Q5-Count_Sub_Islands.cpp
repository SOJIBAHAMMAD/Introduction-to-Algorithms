class Solution {
public:
    int n,m;
    bool visited[505][505];
    vector<pair<int,int>>moves={{1,0},{-1,0},{0,1},{0,-1}};
    bool flag;
    bool valid(int i,int j) {
        if(i<0 || i>=n || j<0 || j>=m) {
            return false;
        } else {
            return true;
        }
    }
    void DFS(int si,int sj,vector<vector<int>>& grid1, vector<vector<int>>& grid2) {
        visited[si][sj]=true;
        if(grid1[si][sj]==0) {
            flag=false;;
        }
        for(int i=0;i<4;i++) {
            int ci= si + moves[i].first;
            int cj= sj + moves[i].second;

            if(valid(ci,cj) && !visited[ci][cj] && grid2[ci][cj]==1) {
                DFS(ci,cj,grid1,grid2);
            }
        }
    }
    int countSubIslands(vector<vector<int>>& grid1, vector<vector<int>>& grid2) {
        n=grid2.size();
        m=grid2[0].size();
        memset(visited,false,sizeof(visited));
        int count=0;
        for(int i=0;i<n;i++) {
            for(int j=0;j<m;j++) {
                if(!visited[i][j] && grid2[i][j]==1) {
                    flag=true;
                    DFS(i,j,grid1,grid2);
                    if(flag==true) {
                        count++;
                    }
                }
            }
        }
        return count;
    }
};