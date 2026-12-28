class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int max_len=0;
        int len=0;
        for(int i=0;i<nums.size();i++){
            if(nums[i]==1){
                len++;
            }
            if(nums[i]==0 || i==nums.size()-1){
                if(len>max_len){
                    max_len=len;
                }
                len=0;
            }
        }
        return max_len;
        
        
    }
};