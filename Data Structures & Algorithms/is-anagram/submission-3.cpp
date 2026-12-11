class Solution {
public:
    bool isAnagram(string s, string t) {
      if(s.length() != t.length()){
        return false;
      }  
      unordered_map<char,int> cnts;
      unordered_map<char,int> cntt;

      for(int i = 0; i < s.length(); i++){
        cnts[s[i]]++;
        cntt[t[i]]++;
      }

      return cnts == cntt;
    }
};
