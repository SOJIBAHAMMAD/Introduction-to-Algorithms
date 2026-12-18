class Solution {
public:
    bool visited[55][55];
    int n,m;
    int count,mx;
    vector<pair<int,int>>moves={{1,0},{-1,0},{0,1},{0,-1}};

    bool valid(int i,int j) {
        if(i<0 || i>=n || j<0 || j>=m) {
            return false;
        } else {
            return true;
        }
    }
    void DFS(int si,int sj,vector<vector<int>>& grid) {
        visited[si][sj]=true;
        count++;
        for(int i=0;i<4;i++) {
            int ci= si + moves[i].first;
            int cj= sj + moves[i].second;

            if( valid(ci,cj) && !visited[ci][cj] && grid[ci][cj]==1) {
                DFS(ci,cj,grid);
            }
        }
    }
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        n=grid.size();  // row
        m=grid[0].size();  // column
        memset(visited,false,sizeof(visited));
        mx=0;
        for(int i=0;i<n;i++) {
            for(int j=0;j<m;j++) {
                if(!visited[i][j] && grid[i][j]==1) {
                    count=0;
                    DFS(i,j,grid);
                    mx=max(mx,count);
                }
            }
        }
        return mx;
    }
};