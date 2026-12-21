class Solution {
  public:
    vector<int>adj_list[100005];
    bool visited[100005];
    int parent[100005];
    bool cycle;
    void DFS(int src) {
        visited[src]=true;
        for(auto child : adj_list[src]) {
            if(visited[child] && parent[src] != child) {
                cycle=true;
            }
            if(!visited[child]) {
                parent[child]=src;
                DFS(child);
            }
        }
    }
    bool isCycle(int V, vector<vector<int>>& edges) {
        for(int i=0;i<edges.size();i++) {
            int a=edges[i][0];
            int b=edges[i][1];
            adj_list[a].push_back(b);
            adj_list[b].push_back(a);
        }
        memset(visited,false,sizeof(visited));
        memset(parent,-1,sizeof(parent));
        cycle=false;
        for(int i=0;i<V;i++) {
            if(!visited[i]) {
                DFS(i);
            }
        }
        return cycle;
    }
};