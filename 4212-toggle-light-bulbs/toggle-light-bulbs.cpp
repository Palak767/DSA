class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int n = bulbs.size();
        vector<bool> stat(101,false);
        for(int bulb : bulbs){
            stat[bulb] = !stat[bulb];
        }
        vector<int> ans;
        for(int bulb=1;bulb<=100;bulb++){
            if(stat[bulb]) ans.push_back(bulb);
        }
        return ans;
    }
};