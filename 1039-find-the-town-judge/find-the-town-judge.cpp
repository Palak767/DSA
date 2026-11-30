class Solution {
public:
    int findJudge(int n, vector<vector<int>>& trust) {
        for(int cnd=1; cnd<=n; cnd++){
            int trustedBy = 0;
            bool trustSomeone = false;
            for(auto &edge : trust){
                int a = edge[0];
                int b = edge[1];
                if(a == cnd){
                    trustSomeone = true;
                }
                if(b == cnd){
                    trustedBy++;
                }
            }
            if(!trustSomeone && trustedBy == n-1) return cnd;
        }
        return -1;
    }
};