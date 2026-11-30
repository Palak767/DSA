class Solution {
public:
    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        int n = rooms.size();
        vector<int> vis(n,0);
        queue<int> q;
        q.push(0);
        vis[0] = 1;
        int cnt = 1;
        while(!q.empty()){
            int node = q.front();
            q.pop();
            for(int neig : rooms[node]){
                if(!vis[neig]){
                    vis[neig] = 1;
                    q.push(neig);
                    cnt++;
                }
            }
        }
        return cnt == n;
    }
};