class Solution {
public:
    int m,n,Island;
    bool visited[305][305];
    vector<pair<int,int>>moves={{1,0},{-1,0},{0,1},{0,-1}};
    bool valid(int i,int j) {
        if(i<0 || i>=m || j<0 || j>=n) {
            return false;
        } else {
            return true;
        }
    }
    void DFS(int si,int sj,vector<vector<char>>& grid) {
        visited[si][sj]=true;
        for(int i=0;i<4;i++) {
            int ci= si + moves[i].first;
            int cj= sj + moves[i].second;

            if(valid(ci,cj) && !visited[ci][cj] && grid[ci][cj]=='1') {
                DFS(ci,cj,grid);
            }
        }
    }
    int numIslands(vector<vector<char>>& grid) {
        m=grid.size();
        n=grid[0].size();
        memset(visited,false,sizeof(visited));
        Island=0;
        for(int i=0;i<m;i++) {
            for(int j=0;j<n;j++) {
                if(!visited[i][j] && grid[i][j]=='1') {
                    DFS(i,j,grid);
                    Island++;
                }
            }
        }
        return Island;
    }
};