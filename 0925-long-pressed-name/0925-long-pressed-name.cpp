class Solution {
public:
    bool isLongPressedName(string name, string typed) {
       int i=0;
       int j=0;
       for(int i=0;i<typed.length();i++){
        if(j<name.length() && typed[i]==name[j]){
           j++;
        }else if(i>0 && typed[i]==typed[i-1]){
            continue;
        }else{
            return false;
        }
       }
    return j==name.length();
    }
};