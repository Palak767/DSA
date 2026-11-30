class Solution {
public:
    int findJudge(int n, vector<vector<int>>& trust) {
        vector<vector<int>> adj(n+1);
        vector<int> indegree(n+1,0);
        vector<int> outdegree(n+1,0);
        for(auto &edge : trust){
            int a = edge[0];
            int b = edge[1];
            adj[a].push_back(b);
            indegree[b]++;
            outdegree[a]++;    
        }
        vector<int> vis(n+1,0);
        queue<int> q;
        for(int i=1;i<=n;i++){
            if(!vis[i]){
                q.push(i);
                vis[i] = 1;
                while(!q.empty()){
                    int node = q.front();
                    q.pop();
                    for(int neig : adj[node]){
                        if(!vis[neig]){
                            q.push(neig);
                            vis[neig] = 1;
                        }
                    }
                }
            }
        }
        for(int i=1;i<=n;i++){
            if(indegree[i] == n-1 && outdegree[i] == 0) return i;
        }
        return -1;
    }
};