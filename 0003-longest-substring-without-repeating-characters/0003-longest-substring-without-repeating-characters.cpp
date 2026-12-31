class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int length=0;
        int maxlength=0;
        for(int i=0;i<s.length();i++){
            int freq[256]={0};
            int length=0;
            for(int j=i;j<s.length();j++){
               if(freq[s[j]]==1){
                 break;
               }
               freq[s[j]]++;
               length++;

               maxlength=max(maxlength,length);       
            }
        }
    return maxlength;
    }
};