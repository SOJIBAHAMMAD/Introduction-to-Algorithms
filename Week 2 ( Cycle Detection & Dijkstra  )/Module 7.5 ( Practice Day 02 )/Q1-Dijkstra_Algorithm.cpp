// User Function Template
class Solution {
  public:
    vector<pair<int,int>>adj_list[100005];
    int dis[100005];
    
    void Dijkstra(int src) {
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;
        pq.push({0,src});
        dis[src]=0;
        while(!pq.empty()) {
            pair<int,int>par=pq.top();
            pq.pop();
            int par_node=par.second;
            int par_dis=par.first;
            for(auto child : adj_list[par_node]) {
                int child_node=child.first;
                int child_dis=child.second;
                if(par_dis + child_dis < dis[child_node]) {
                    dis[child_node]=par_dis + child_dis;
                    pq.push({dis[child_node],child_node});
                }
            }
        }
    }
    vector<int> dijkstra(int V, vector<vector<int>> &edges, int src) {
        for(auto e : edges) {
            int a=e[0];
            int b=e[1];
            int c=e[2];
            adj_list[a].push_back({b,c});
            adj_list[b].push_back({a,c});
        }
        for(int i=0;i<V;i++) {
            dis[i]=INT_MAX;
        }
        Dijkstra(src);
        vector<int>ans;
        for(int i=0;i<V;i++) {
            ans.push_back(dis[i]);
        }
        return ans;
        
    }
};
