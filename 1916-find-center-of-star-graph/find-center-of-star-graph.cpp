class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n = edges.size() + 1;
        vector<vector<int>> adj(n+1);
        for(auto &e : edges){
            int u = e[0];
            int v = e[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        queue<int> q;
        vector<int> vis(n+1,0);
        q.push(edges[0][0]);
        vis[edges[0][0]] = 1;
        while(!q.empty()){
            int node = q.front();
            q.pop();
            if(adj[node].size() == n-1){
                return node;
            }
            for(int neig : adj[node]){
                if(!vis[neig]){
                    vis[neig] = 1;
                    q.push(neig);
                }
            }
        }
        return -1;
    }
};