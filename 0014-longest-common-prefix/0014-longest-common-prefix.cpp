class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        string s;
        for(int j=0;j<strs[0].length();j++){
          for(int i=1;i<strs.size();i++){
             if(j >= strs[i].length() || strs[0][j] != strs[i][j]){
                    return s;
              }
          }
          s+=strs[0][j];
        }                
    return s;    
    }
};