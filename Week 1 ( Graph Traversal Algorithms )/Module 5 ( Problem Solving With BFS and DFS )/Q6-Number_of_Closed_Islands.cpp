class Solution {
public:
    int n,m;
    bool flag;
    bool visited[105][105];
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
        for(int i=0;i<4;i++) {
            int ci= si + moves[i].first;
            int cj= sj + moves[i].second;

            if(!valid(ci,cj)) {
                flag=false;
            }

            if(valid(ci,cj) && !visited[ci][cj] && grid[ci][cj]==0) {
                DFS(ci,cj,grid);
            }
        }
    }
    int closedIsland(vector<vector<int>>& grid) {
        n=grid.size();
        m=grid[0].size();
        memset(visited,false,sizeof(visited));
        int count=0;
        for(int i=0;i<n;i++) {
            for(int j=0;j<m;j++) {
                if(!visited[i][j] && grid[i][j]==0) {
                    flag=true;
                    DFS(i,j,grid);
                    if(flag==true) {
                        count++;
                    }
                }
            }
        }
        return count;
    }
};