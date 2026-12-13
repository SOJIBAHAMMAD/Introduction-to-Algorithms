class Solution {
public:
    bool visited[1005];
    void BFS(int source,vector<vector<int>>& rooms) {
        queue<int>q;
        q.push(source);
        visited[source]=true;
        while(!q.empty()) {
            int f=q.front();
            q.pop();
            for(auto child : rooms[f]) {
                if(visited[child]==false) {
                    q.push(child);
                    visited[child]=true;
                }
            }
        }
    }
    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        memset(visited,false,sizeof(visited));
        BFS(0,rooms);
        bool flag=true;
        for(int i=0;i<rooms.size();i++) {
            if(visited[i] != true) {
                flag = false;
            }
        }
        if(flag) {
            return true;
        } else {
            return false;
        }
    }
};
