class Solution {
public:
    bool isPal(int i, int j, string& s){
        while(i < j){
            if(s[i] != s[j]) return false;
            i++;
            j--;
        }
        return true;
    }
    string longestPalindrome(string s) {
        int n = s.size();
        int maxLen = 0, start = 0;
        for(int i=0;i<n;i++){
            for(int j=i;j<n;j++){
                if(isPal(i,j,s)){
                    int len = j - i + 1;
                    if(len > maxLen){
                        maxLen = len;
                        start = i;
                    }
                }
            }
        }
        return s.substr(start,maxLen);
    }
};