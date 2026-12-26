class Solution {
public:
    bool isValid(string s) {
        int i=0;
        stack<char> sk;
        for(int i=0;i<s.size();i++){
          if(s[i]=='('||s[i]=='{'||s[i]=='['){
            sk.push(s[i]);
          }
          else{
            if(sk.empty()){
                return false;
            }
            char topch=sk.top();
            if(s[i]=='}' && topch=='{'||s[i]==']' && topch=='['||s[i]==')' && topch=='('){
             sk.pop();
            }else{
                return false;
            }
          }
        }
    return sk.empty();
    }
};