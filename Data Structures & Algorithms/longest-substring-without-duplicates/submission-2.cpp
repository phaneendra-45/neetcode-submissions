class Solution {
public:
    int lengthOfLongestSubstring(string s) {
         unordered_map<char,int> map;
        int l = 0;
        int res = 0;

        for (int r = 0; r < s.size(); r++) {
           if(map.find(s[r]) != map.end()) {
            l = max(map[s[r]] + 1,l);
           }
           map[s[r]] = r;
           res = max(res,r-l+1);
        }
        return res;
    }
};
