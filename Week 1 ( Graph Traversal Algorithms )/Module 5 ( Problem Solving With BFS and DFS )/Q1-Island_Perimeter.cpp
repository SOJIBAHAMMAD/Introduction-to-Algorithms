/*
You are given row x col grid representing a map where grid[i][j] = 1 represents 
land and grid[i][j] = 0 represents water.

Grid cells are connected horizontally/vertically (not diagonally). The grid is 
completely surrounded by water, and there is exactly one island (i.e., one or more connected land cells).

The island doesn't have "lakes", meaning the water inside isn't connected to the water 
around the island. One cell is a square with side length 1. The grid is rectangular, 
width and height don't exceed 100. Determine the perimeter of the island.

Example 1:
Input: grid = [[0,1,0,0],[1,1,1,0],[0,1,0,0],[1,1,0,0]]
Output: 16
Explanation: The perimeter is the 16 yellow stripes in the image above.

Example 2:
Input: grid = [[1]]
Output: 4

Example 3:
Input: grid = [[1,0]]
Output: 4
*/

class Solution {
public:
    int count;
    bool visited[105][105];
    vector<pair<int,int>>moves={{1,0},{-1,0},{0,1},{0,-1}};
    int row,col;
    bool valid(int i,int j) {
        if(i<0 || i>=row || j<0 || j>=col) {
            return false;
        } else {
            return true;
        }
    }
    void DFS(int si,int sj,vector<vector<int>> &grid) {
        cout<<si<<" "<<sj<<endl;
        visited[si][sj]=true;
        for(int i=0;i<4;i++) {
            int ci=si+ moves[i].first;
            int cj=sj+ moves[i].second;

            if(valid(ci,cj)==true && grid[ci][cj]==0) { // for water
                count++;
            } else if(valid(ci,cj)==false) {   // invalid point
                count++;
            } else if(grid[ci][cj]==1 && valid(ci,cj) && !visited[ci][cj]) {
                DFS(ci,cj,grid);
            }
        }
    }
    int islandPerimeter(vector<vector<int>>& grid) {
        count=0;
        row=grid.size();
        col=grid[0].size();
        memset(visited,false,sizeof(visited));
        for(int i=0;i<row;i++) {
            for(int j=0;j<col;j++) {
                if(!visited[i][j] && grid[i][j]==1) {
                    DFS(i,j,grid);
                }
            }
        }
        return count;
    }
};
