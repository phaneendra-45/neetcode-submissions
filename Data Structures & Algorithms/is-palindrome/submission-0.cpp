class Solution {
public:
    bool isPalindrome(string s) {
      string p = "";

      for(char ch : s) {
        if(isalnum(ch)){
            p.push_back(tolower(ch));
        }
      }
      string r = p;
       reverse(r.begin(),r.end());

      if (p == r){
        return true;
      }
    return false; 
    }
};
