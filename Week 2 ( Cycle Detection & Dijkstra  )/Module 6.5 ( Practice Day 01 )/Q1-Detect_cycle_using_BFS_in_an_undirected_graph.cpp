class Solution {
  public:
    vector<int>adj_list[100005];
    bool visited[100005];
    int parent[100005];
    bool cycle;
    void BFS(int src) {
        queue<int>q;
        q.push(src);
        visited[src]=true;
        parent[src]=-1;
        while(!q.empty()) {
            int par=q.front();
            q.pop();
            for(auto child : adj_list[par]) {
                if(visited[child] && parent[par] != child) {
                    cycle=true;
                }
                if(!visited[child]) {
                    q.push(child);
                    visited[child]=true;
                    parent[child]=par;
                }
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
                BFS(i);
            }
        }
        return cycle;
    }
};
