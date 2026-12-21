class Solution {
public:
    bool visited[2005];
    bool path_visit[2005];
    vector<int>adj_list[2005];
    bool cycle;
    void DFS(int src) {
        visited[src]=true;
        path_visit[src]=true;
        for(auto child : adj_list[src]) {
            if(visited[child] && path_visit[child]) {
                cycle=true;
            }
            if(!visited[child]) {
                DFS(child);
            }
        }
        path_visit[src]=false;
    }
    bool canFinish(int n, vector<vector<int>>& prerequisites) {
        for(int i=0;i<prerequisites.size();i++) {
            int a=prerequisites[i][0];
            int b=prerequisites[i][1];
            adj_list[a].push_back(b);
        }
        memset(visited,false,sizeof(visited));
        memset(path_visit,false,sizeof(path_visit));
        cycle=false;
        for(int i=0;i<n;i++) {
            if(!visited[i]) {
                DFS(i);
            }
        }
        return !cycle;
    }
};