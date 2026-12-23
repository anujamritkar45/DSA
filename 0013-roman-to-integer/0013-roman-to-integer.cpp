class Solution {
public:
    int romanToInt(string s) {
        string dup;
        int i=s.length()-1;
        int sum=0;
        while(i>=0){
            dup="";
            if(i>0){
            string prev(1,s[i-1]);
            string curr(1,s[i]);
            dup=prev+curr;
            }
            if(dup=="IV"){
                sum=sum+4;
                i--;
            }else if(dup=="IX"){
                sum=sum+9;
                 i--;
            }else if(dup=="XL"){
                sum=sum+40;
                 i--;
            }else if(dup=="XC"){
                sum=sum+90;
                 i--;
            }else if(dup=="CD"){
                sum=sum+400;
                 i--;
            }else if(dup=="CM"){
                sum=sum+900;
                 i--;
            }
            else{
                if(s[i]=='I'){
                    sum=sum+1;
                }else if(s[i]=='V'){
                    sum=sum+5;
                }else if(s[i]=='X'){
                    sum=sum+10;
                }else if(s[i]=='L'){
                    sum=sum+50;
                }else if(s[i]=='C'){
                    sum=sum+100;
                }else if(s[i]=='D'){
                    sum=sum+500;
                }else if(s[i]=='M'){
                    sum=sum+1000;
                }
            }
            i--;
        }
        return sum;
    }
};