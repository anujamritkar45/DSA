class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.length()!=t.length()){
            return false;
        }
        for(int i=0;i<s.length();i++){
            int j=0;
            while(j<t.length() && s[i]!=t[j]){
                j++;
            }
            if(j<t.length()){
                t.erase(j,1);
            }else{
                return false;
            }
        }
    return true;
    }
};