class Solution {
public:
    bool rotateString(string s, string goal) {
        if(s.length()!=goal.length()){
            return false;
        }
        int j=s.length()-1;
        int i=0;
        for(int k=0;k<=j;k++){
            if(s==goal){
                return true;
            }
           char key=s[0];
           for(int i=0;i<=j;i++){
            s[i]=s[i+1];
           }
         s[j]=key;
        }
    return false;
    }
};