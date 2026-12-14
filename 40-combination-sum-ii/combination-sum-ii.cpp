class Solution {
public:
    void solve(int idx, vector<int>& candidates, int target, vector<vector<int>>& res, vector<int>& currPath){
        int n = candidates.size();
        if(target == 0){
            res.push_back(currPath);
            return;
        }
        for(int i=idx;i<n;i++){
            if(i > idx && candidates[i] == candidates[i-1]) continue;
            if(candidates[i] > target) break;
            currPath.push_back(candidates[i]);
            solve(i+1,candidates,target-candidates[i],res,currPath);
            currPath.pop_back();
        }
    }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        vector<vector<int>> res;
        vector<int> currPath;
        sort(candidates.begin(),candidates.end());
        solve(0,candidates,target,res,currPath);
        return res;
    }
};