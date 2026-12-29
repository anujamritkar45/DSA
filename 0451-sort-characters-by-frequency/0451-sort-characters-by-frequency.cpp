class Solution {
public:
    string frequencySort(string s) {
        int freq[256]={0};
        int i=0;
        string dup;
        for(int i=s.length()-1;i>=0;i--){
            freq[s[i]]++;
        }
    while(dup.length()!=s.length()){
        int maxfreq=0;
        int index=0;
        for(int i=0;i<256;i++){
            if(freq[i]>maxfreq){
              maxfreq=freq[i];
              index=i;
            }
        }
        while(maxfreq!=0){
          dup+=char(index);
          maxfreq--;
        }
        freq[index]=0;
    }
    return dup;
    }
};