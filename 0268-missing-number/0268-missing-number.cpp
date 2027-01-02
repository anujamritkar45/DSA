class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int i=0;   
        sort(nums.begin(),nums.end());
        if(nums[i]!=0){
            return 0;
        }
        for(int i=1;i<nums.size();i++){
            if(nums[i-1]!=nums[i]-1){
                return nums[i]-1;
            }
        }
    return nums.size();   
    }
};